"""Build and verify source-to-assembly artifacts in a new Windows evidence directory."""

import argparse
import ctypes
import hashlib
import json
import re
import shutil
import struct
import subprocess
from ctypes import wintypes
from pathlib import Path


def sha(path):
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def ordinary_windows_env():
    kernel = ctypes.WinDLL("kernel32", use_last_error=True)
    security = ctypes.WinDLL("advapi32", use_last_error=True)
    userenv = ctypes.WinDLL("userenv", use_last_error=True)
    kernel.GetCurrentProcess.restype = wintypes.HANDLE
    kernel.CloseHandle.argtypes = (wintypes.HANDLE,)
    security.OpenProcessToken.argtypes = (wintypes.HANDLE, wintypes.DWORD, ctypes.POINTER(wintypes.HANDLE))
    userenv.CreateEnvironmentBlock.argtypes = (ctypes.POINTER(ctypes.c_void_p), wintypes.HANDLE, wintypes.BOOL)
    userenv.DestroyEnvironmentBlock.argtypes = (ctypes.c_void_p,)
    token, block = wintypes.HANDLE(), ctypes.c_void_p()
    if not security.OpenProcessToken(kernel.GetCurrentProcess(), 0xA, ctypes.byref(token)):
        raise ctypes.WinError(ctypes.get_last_error())
    try:
        if not userenv.CreateEnvironmentBlock(ctypes.byref(block), token, False):
            raise ctypes.WinError(ctypes.get_last_error())
        position = block.value
        environment = {}
        while line := ctypes.wstring_at(position):
            if not line.startswith("="):
                name, value = line.split("=", 1)
                environment[name.upper()] = value
            position += len(line.encode("utf-16-le", errors="surrogatepass")) + 2
        return environment
    finally:
        if block:
            userenv.DestroyEnvironmentBlock(block)
        kernel.CloseHandle(token)


def profile_env(env, aspen, profile, arch, intel):
    command = f'call "{aspen / "env.cmd"}" {profile} {arch} {intel} >nul && set'
    result = subprocess.run(f'"{env["COMSPEC"]}" /d /u /c {command}', executable=env["COMSPEC"],
                            env=env, capture_output=True, check=True, timeout=30)
    return {
        name.upper(): value
        for name, value in (line.split("=", 1) for line in result.stdout.decode("utf-16-le").splitlines()
                            if "=" in line and not line.startswith("="))
    }


class Evidence:
    def __init__(self, folder, env):
        folder.mkdir(parents=True)
        self.folder = folder
        self.short = ctypes.create_unicode_buffer(32768)
        if not 0 < ctypes.windll.kernel32.GetShortPathNameW(str(folder), self.short, len(self.short)) < len(self.short):
            raise OSError(f"GetShortPathNameW failed for {folder}")
        self.env = dict(env, TEMP=self.short.value, TMP=self.short.value)
        self.steps = []
        self.tools = {}

    def source(self, filename, body):
        (self.folder / filename).write_text(body, encoding="ascii")

    def run(self, tool, *arguments, expected=None, env=None):
        active_env = self.env if env is None else env
        resolved = shutil.which(tool, path=active_env["PATH"])
        if resolved is None:
            raise FileNotFoundError(tool)
        executable = Path(resolved).resolve()
        if tool not in self.tools and not executable.is_relative_to(self.folder):
            self.tools[tool] = {"path": str(executable), "sha256": sha(executable)}
        result = subprocess.run([str(executable), *arguments], cwd=self.short.value, env=active_env,
                                capture_output=True, timeout=120)
        log = f"{len(self.steps) + 1:02d}-{Path(tool).stem}.log"
        output = result.stdout + result.stderr
        (self.folder / log).write_bytes(output)
        command = subprocess.list2cmdline([tool, *arguments])
        self.steps.append({"command": command, "exit": result.returncode,
                           "log": log, "log_sha256": sha(self.folder / log)})
        if result.returncode or (expected and expected not in output):
            raise RuntimeError(f"{command} (exit {result.returncode}), see {self.folder / log}")
        return output

    def report(self):
        artifacts = {}
        for path in sorted(self.folder.iterdir()):
            if path.is_file() and path.suffix.lower() in (
                ".asm", ".obj", ".exe", ".dll", ".lib", ".pdb", ".mod", ".res", ".il", ".manifest"
            ):
                artifacts[path.name] = {"bytes": path.stat().st_size, "sha256": sha(path)}
        return {"commands": self.steps, "tools": self.tools, "artifacts": artifacts}

    def coff(self, filename):
        with (self.folder / filename).open("rb") as stream:
            machine, sections = struct.unpack("<HH", stream.read(4))
        if machine != 0x8664 or not sections:
            raise ValueError(f"Expected x64 COFF: {filename}")

    def listing(self, filename, symbol):
        text = (self.folder / filename).read_text(encoding="utf-8", errors="replace")
        if symbol.lower() not in text.lower() or not re.search(
            r"\b(?:add|mov|lea|imul|ret)[a-z]*\b", text, re.IGNORECASE
        ):
            raise ValueError(f"Missing symbol or instructions: {filename}")


def native(e):
    e.source("score.c", "int score(int n) { return n * 5 + 7; }\n")
    e.source("main.cpp", """#include <windows.h>
#include <iostream>
extern "C" int score(int);
extern "C" int asm_zero();
int main() {
    int result = score(7) + asm_zero();
    if (!GetCurrentProcessId() || !FindResourceW(nullptr, MAKEINTRESOURCEW(1), MAKEINTRESOURCEW(10))) return 1;
    std::cout << "native=" << result << '\\n';
    return result == 42 ? 0 : 2;
}
""")
    e.source("asm_zero.asm", "PUBLIC asm_zero\n.code\nasm_zero PROC\n xor eax,eax\n ret\nasm_zero ENDP\nEND\n")
    e.source("data.rc", '1 RCDATA "score.c"\n')
    e.run("cl.exe", "/nologo", "/Bv", "/c", "/O2", "/MD", "/Zi", "/FA", "/Fascore.asm",
          "/Foscore.obj", "/Fdscore-compile.pdb", "score.c")
    e.run("cl.exe", "/nologo", "/c", "/O2", "/MD", "/std:c++20", "/EHsc", "/FA", "/Famain.asm",
          "/Fomain.obj", "main.cpp")
    e.run("ml64.exe", "/nologo", "/c", "/Foasm_zero.obj", "asm_zero.asm")
    e.run("rc.exe", "/nologo", "/fodata.res", "data.rc")
    e.run("lib.exe", "/nologo", "/out:score.lib", "score.obj")
    e.run("link.exe", "/nologo", "/dll", "/out:score.dll", "/implib:score-import.lib", "/export:score",
          "score.obj")
    e.run("link.exe", "/nologo", "/debug:full", "/pdb:native.pdb", "/manifest",
          "/manifestfile:native.manifest", "/out:native.exe", "main.obj", "asm_zero.obj", "score.lib", "data.res")
    e.run("mt.exe", "-nologo", "-manifest", "native.manifest", "-outputresource:native.exe;#1")
    e.run("dumpbin.exe", "/nologo", "/exports", "score.dll", expected=b"score")
    e.run(str(e.folder / "native.exe"), expected=b"native=42")
    for filename in ("score.obj", "main.obj", "asm_zero.obj"):
        e.coff(filename)
    e.listing("score.asm", "score")
    e.listing("main.asm", "main")


def fortran(e, driver):
    e.source("math_probe.f90", """module math_probe
contains
  integer function score(n)
    integer, intent(in) :: n
    score = n * 5 + 7
  end function
end module
""")
    e.source("main.f90", """program main
  use math_probe
  implicit none
  if (score(7) /= 42) stop 2
  print '(A,I0)', 'fortran=', score(7)
end program
""")
    e.run(driver, "/QV")
    e.run(driver, "/nologo", "/O2", "/S", "math_probe.f90")
    e.listing("math_probe.asm", "score")
    e.run(driver, "/nologo", "/O2", "/c", "/Fomath_probe.obj", "math_probe.f90")
    e.coff("math_probe.obj")
    if not (e.folder / "math_probe.mod").is_file():
        raise ValueError("Missing Fortran module")
    e.run(driver, "/nologo", "/O2", "/Feprobe.exe", "main.f90", "math_probe.obj")
    e.run(str(e.folder / "probe.exe"), expected=b"fortran=42")


def managed(e):
    e.source("Probe.csproj", '<Project Sdk="Microsoft.NET.Sdk"><PropertyGroup><OutputType>Exe</OutputType>'
             '<TargetFramework>net8.0</TargetFramework><UseAppHost>false</UseAppHost>'
             '<EnableDefaultCompileItems>false</EnableDefaultCompileItems></PropertyGroup>'
             '<ItemGroup><Compile Include="Program.cs" /></ItemGroup></Project>\n')
    e.source("NuGet.Config", "<configuration><packageSources><clear /></packageSources></configuration>\n")
    e.source("Program.cs", """using System;
using System.Runtime.CompilerServices;
static class Probe {
  [MethodImpl(MethodImplOptions.NoInlining)]
  static int Score(int n) => n * 5 + 7;
  static int Main() {
    int result = Score(7);
    Console.WriteLine("managed=" + result);
    return result == 42 ? 0 : 2;
  }
}
""")
    e.env["DOTNET_CLI_HOME"] = str(e.folder / "cli-home")
    e.env["NUGET_PACKAGES"] = str(e.folder / "nuget")
    e.run("dotnet.exe", "--version", expected=b"8.0.306")
    e.run("dotnet.exe", "build", "Probe.csproj", "--configuration", "Release", "--output", ".",
          "--configfile", "NuGet.Config", "-p:NuGetAudit=false")
    e.run("ildasm.exe", "/text", "/nobar", "/out=Probe.il", "Probe.dll")
    if "il_" not in (e.folder / "Probe.il").read_text(encoding="utf-8-sig", errors="replace").lower():
        raise ValueError("Missing IL instructions")
    jit = dict(e.env, DOTNET_TieredCompilation="0", DOTNET_ReadyToRun="0", DOTNET_JitDisasm="Probe:Score")
    output = e.run("dotnet.exe", "Probe.dll", expected=b"managed=42", env=jit)
    if b"Assembly listing for method Probe:Score" not in output:
        raise ValueError("Missing native JIT listing")
    (e.folder / "Probe-jit.asm").write_bytes(output[output.index(b"; Assembly listing"):])


def compatibility(e, aspen, version, arch):
    for filename in ("Hello.vcxproj", "hello.cpp"):
        shutil.copyfile(aspen / "test" / "ms3" / f"{version}-{arch}" / filename, e.folder / filename)
    platform = "Win32" if arch == "x86" else "x64"
    e.run("msbuild.exe", "Hello.vcxproj", "/nologo", "/m:1", "/nodeReuse:false", "/p:Configuration=Release",
          f"/p:Platform={platform}")
    executable = e.folder / "bin" / "Hello.exe"
    e.run(str(executable))
    for artifact in ("Hello.exe",):
        shutil.copyfile(e.folder / "bin" / artifact, e.folder / artifact)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("aspen", type=Path)
    parser.add_argument("output", type=Path)
    parser.add_argument("mode", choices=("baseline", "machine", "compat"))
    args = parser.parse_args()
    aspen, output = args.aspen.resolve(), args.output.resolve()
    output.mkdir(parents=True)
    base = ordinary_windows_env()
    jobs = []
    if args.mode in ("baseline", "machine"):
        env = profile_env(base, aspen, "engine", "x64", "2024.2.0") if args.mode == "baseline" else base
        jobs.extend([("native", env, native, ()), ("ifx", env, fortran, ("ifx.exe",)),
                     ("ifort", env, fortran, ("ifort.exe",))])
    else:
        for profile, version, arch, intel in (
            ("engine", "17.10.4", "x64", "2024.2.0"), ("solver", "17.7.5", "x64", "2024.2.1"),
            ("dynamics", "17.8.4", "x64", "2024.2.0"), ("v141", "v141", "x86", "2024.2.0")
        ):
            env = profile_env(base, aspen, profile, arch, intel)
            jobs.append((profile, env, compatibility, (aspen, version, arch)))
        jobs.append(("managed", jobs[0][1], managed, ()))
    cases = {}
    for name, env, operation, parameters in jobs:
        evidence = Evidence(output / name, env)
        failure = None
        try:
            operation(evidence, *parameters)
        except (OSError, ValueError, RuntimeError, subprocess.SubprocessError) as error:
            failure = str(error)
        cases[name] = dict(evidence.report(), status="fail" if failure else "pass", failure=failure)
        print(f"{name}: {failure or 'pass'}", flush=True)
    (output / "results.json").write_text(json.dumps(cases, indent=2) + "\n", encoding="utf-8")
    return int(any(case["failure"] for case in cases.values()))


if __name__ == "__main__":
    raise SystemExit(main())
