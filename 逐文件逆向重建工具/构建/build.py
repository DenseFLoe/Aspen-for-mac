from pathlib import Path

from 校验.validate import command, relative_path, sha256


def build(case, mac, scratch):
    artifact = case["artifact"]
    script = mac / "源码" / "build.sh"
    directories = []
    for name in ("build-first", "build-second"):
        directory = scratch / name
        directory.mkdir()
        output_arg = directory / artifact if case.get("build_arg") == "file" else directory
        command(["/bin/sh", str(script), str(output_arg)], cwd=mac)
        directories.append(directory)
    first_dir, second_dir = directories
    products = {name: verify_product(first_dir / name, second_dir / name)
                for name in (artifact, *case.get("additional_artifacts", ()))}
    details = {"clean_builds": len(directories), **products.pop(artifact)}
    if products:
        details["additional_artifacts"] = products
    return first_dir / artifact, details


def verify_product(first, second):
    for path in (first, second):
        if path.is_symlink() or not path.is_file():
            raise ValueError(f"构建未生成预期成品 {first.name}")
    digest = sha256(first)
    if digest != sha256(second):
        raise ValueError(f"两次干净构建的指纹不一致 {first.name}")
    kind = command(["file", "-b", str(first)]).strip()
    arch = command(["lipo", "-archs", str(first)]).strip()
    expected = "dynamically linked shared library" if first.suffix == ".dylib" else "executable"
    if arch != "arm64" or not kind.startswith(f"Mach-O 64-bit {expected}"):
        raise ValueError(f"成品不是预期的 arm64 Mach-O {first.name}")
    dependencies = command(["otool", "-L", str(first)]).splitlines()[1:]
    command(["codesign", "--verify", "--strict", str(first)])
    return {"sha256": digest, "file": kind,
            "dependencies": [line.strip() for line in dependencies], "codesign": "passed"}


def run_acceptance(case, staged, artifact, scratch, project):
    mac = staged / "Mac成果"
    variables = {"artifact": str(artifact), "product_dir": str(artifact.parent), "source": str(mac / "源码"),
                 "tests": str(mac / "验收"), "assets": str(staged / "GitHub素材"),
                 "scratch": str(scratch), "project": str(project)}
    for name, fixture in case.get("fixtures", {}).items():
        path = project / relative_path(fixture["path"])
        if not path.is_file() or path.is_symlink() or sha256(path) != fixture["sha256"]:
            raise ValueError(f"验收材料缺失或指纹不符 {path.name}")
        variables[name] = str(path)
    for name, asset in case.get("nested_assets", {}).items():
        variables[name] = str(staged / relative_path(asset["path"]))
    checks = []
    for args in case["checks"]:
        expanded = [arg.format_map(variables) for arg in args]
        label = next((Path(arg).name for arg in expanded[1:] if arg.endswith((".py", ".sh"))),
                     Path(expanded[0]).name)
        try:
            command(expanded, cwd=mac, timeout=180)
        except ValueError as error:
            raise ValueError(f"验收 {label}（{error}）") from None
        checks.append(label)
    return {"coverage": case["coverage"], "commands": checks, "result": "passed"}
