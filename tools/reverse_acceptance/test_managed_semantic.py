"""Paired controls for the token-mapped semantic comparison (1.12).

Each case compiles two small assemblies with the pinned Framework ILAsm and asks
the reader for a verdict. The positive half of a pair proves the comparison
still accepts a genuine rebuild; the negative half proves a real change is
rejected, so the normalisations introduced for the 1.12 real-file round trip
cannot degenerate into blanket ignoring.
"""
from pathlib import Path
import json
import os
import shutil
import subprocess
import tempfile
import unittest

try:
    from . import managed_il, managed_semantic
except ImportError:
    import managed_il
    import managed_semantic


HEADER = """.assembly extern mscorlib {}
.assembly Probe
{
  .ver 1:0:0:0
%s}
.module Probe.dll
.class public auto ansi Widget extends [mscorlib]System.Object
{
"""
DESCRIPTION = '  .custom instance void [mscorlib]System.Reflection.AssemblyDescriptionAttribute::' \
              'ctor(string) = ( 01 00 %02X 00 00 %s )\n'
CALL = """  .method public static void Run() cil managed
  {
    .maxstack 1
    call void [mscorlib]System.Console::%s()
    ret
  }
"""
EXTERN = """  .method public static pinvokeimpl("probe.dll" stdcall) void Extern(
      [in] string text) cil managed preservesig
  {
  }
  .method public static pinvokeimpl("probe.dll" stdcall) void ExternWide(
      [in] string marshal(%s) text) cil managed preservesig
  {
  }
"""
CLOSE = "}\n"

# The declared-row receipt guard is private by design: it is an internal
# formatter, not verifier input. The boundary control reaches it through the
# compiled reader so the case measures the shipped code, not a Python model.
PROBE = """
$ErrorActionPreference = 'Stop'
[Console]::OutputEncoding = [Text.UTF8Encoding]::new($false)
Add-Type -Path $env:ASPEN_SEMANTIC_READER
$canonType = [ManagedSemantic].Assembly.GetType('ManagedSemantic+Canon')
$canon = [Activator]::CreateInstance($canonType, $true)
$method = [ManagedSemantic].GetMethod('Declared', [Reflection.BindingFlags]'NonPublic,Static')
$results = @()
foreach ($table in 'MemberRef','TypeRef') {
  foreach ($length in 380..405) {
    $canon.Declared.Clear()
    $id = 'i' * $length
    $canon.Declared.Add($table + [char]4 + $id)
    $differences = [System.Collections.Generic.List[System.Collections.Generic.Dictionary[string,object]]]::new()
    $entry = [ordered]@{ table = $table; id_length = $length; ok = $true; error = $null;
                         reported_table = $null; row = $null }
    try {
      $method.Invoke($null, [object[]]@($canon, $differences, 'left')) | Out-Null
      $entry.reported_table = $differences[0]['table']
      $entry.row = $differences[0]['row']
    } catch {
      $entry.ok = $false
      $inner = $_.Exception
      while ($inner.InnerException) { $inner = $inner.InnerException }
      $entry.error = $inner.GetType().Name + ': ' + $inner.Message
    }
    $results += $entry
  }
}
ConvertTo-Json -InputObject $results -Depth 4 -Compress
"""

def assembly(description=None, call="WriteLine", marshal=None):
    """A tiny whole assembly whose parts can be swapped per test case."""
    head = HEADER % (DESCRIPTION % (len(description), description.encode().hex(" "))
                     if description is not None else "")
    body = CALL % call
    if marshal is not None:
        body += EXTERN % marshal
    return head + body + CLOSE


def build(root, name, text):
    source = Path(root, name + ".il")
    source.write_text(text, encoding="ascii")
    subprocess.run([str(managed_il.FRAMEWORK / "ilasm.exe"), "/quiet", "/nologo", "/dll",
                    "/output:" + name + ".dll", name + ".il"],
                   check=True, cwd=root, capture_output=True)
    return Path(root, name + ".dll")


@unittest.skipUnless(os.name == "nt" and (managed_il.FRAMEWORK / "ilasm.exe").is_file()
                     and shutil.which("pwsh"), "requires Windows Framework ILAsm and PowerShell 7")
class ManagedSemanticPairTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.tmp = tempfile.TemporaryDirectory()
        cls.addClassCleanup(cls.tmp.cleanup)
        cls.root = Path(cls.tmp.name)

    def compare(self, left, right):
        return managed_semantic.check(left, right)

    def verdict(self, left_text, right_text):
        left = build(self.root, "Left", left_text).read_bytes()
        right = build(self.root, "Right", right_text)
        return self.compare(left, right)

    def declared(self, report):
        return [item for item in report["differences"] if item.get("declared")]

    def test_identical_rebuild_is_equal(self):
        report = self.verdict(assembly(), assembly())
        self.assertEqual(report["status"], "equal", report)
        self.assertEqual(report["difference_count"], 0)
        self.assertEqual(report["summary"]["table_differences"], 0)

    def test_explicit_parameter_names_are_not_normalized(self):
        def source(name):
            return HEADER % "" + (
                "  .method public static int32 Read(int32 " + name + ") cil managed\n"
                "  { .maxstack 1 ldarg.0 ret }\n"
            ) + CLOSE

        report = self.verdict(source("A_17"), source("A_17"))
        self.assertEqual(report["status"], "equal", report)
        # ILAsm emits A_0 for an omitted parameter name on this fixture.
        for changed in ("A_29", ""):
            with self.subTest(name=changed):
                report = self.verdict(source("A_17"), source(changed))
                self.assertEqual(report["status"], "different", report)

    def test_changed_permission_set_is_rejected(self):
        positive = assembly(description="probe")
        report = self.verdict(positive, assembly(description="probe"))
        self.assertEqual(report["status"], "equal", report)
        # A different assembly-level attribute value is a real change.
        report = self.verdict(positive, assembly(description="probes"))
        self.assertEqual(report["status"], "different", report)
        tables = [item.get("table") for item in report["differences"] if item.get("kind") == "table"]
        self.assertIn("CustomAttribute", tables)

    def test_dropped_assembly_attribute_is_rejected_not_declared(self):
        with_attribute = assembly(description="probe")
        without = assembly()
        report = self.verdict(with_attribute, without)
        self.assertEqual(report["status"], "different", report)
        tables = [item.get("table") for item in report["differences"] if item.get("kind") == "table"]
        self.assertIn("CustomAttribute", tables)
        # Nothing about an assembly-level attribute may be excused as unreferenced.
        self.assertEqual(self.declared(report), [])

    def test_referenced_member_ref_cannot_vanish(self):
        positive = assembly(call="WriteLine")
        report = self.verdict(positive, assembly(call="WriteLine"))
        self.assertEqual(report["status"], "equal", report)
        # The call moves to another member: the old MemberRef is gone and it is
        # *referenced*, so it cannot be declared away.
        report = self.verdict(positive, assembly(call="ReadLine"))
        self.assertEqual(report["status"], "different", report)
        tables = [item.get("table") for item in report["differences"] if item.get("kind") == "table"]
        self.assertIn("MemberRef", tables)
        for item in report["differences"]:
            if item.get("table") == "MemberRef":
                self.assertFalse(item.get("declared"))

    def test_changed_marshal_descriptor_is_rejected(self):
        report = self.verdict(assembly(marshal="bstr"), assembly(marshal="bstr"))
        self.assertEqual(report["status"], "equal", report)
        self.assertEqual(report["summary"]["table_differences"], 0)
        report = self.verdict(assembly(marshal="bstr"), assembly(marshal="lpwstr"))
        self.assertEqual(report["status"], "different", report)
        tables = [item.get("table") for item in report["differences"] if item.get("kind") == "table"]
        self.assertIn("MethodDef", tables)

    def declared_rows(self):
        """Run the private receipt guard over synthetic declared rows."""
        pwsh = shutil.which("pwsh")
        with tempfile.TemporaryDirectory(prefix="aspen-declared-") as td:
            env = {**os.environ,
                   "ASPEN_SEMANTIC_READER": str(managed_semantic.READER.resolve())}
            proc = subprocess.run([pwsh, "-NoProfile", "-NonInteractive", "-Command", PROBE],
                                  env=env, capture_output=True, cwd=td)
        if proc.returncode:
            self.fail(proc.stderr.decode("utf-8", errors="replace")[-1500:])
        return json.loads(proc.stdout.decode("utf-8-sig"))

    def test_declared_row_truncation_boundary(self):
        """The 400-character receipt window bounds the id, not the whole row.

        A declared row is table + Sep + id, and only the id is truncated. Guarding
        on row length alone is wrong: any row longer than 400 characters with fewer
        than 400 left after the prefix threw out of Declared(), escaped Compare()
        as status=error and surfaced downstream as an inconclusive
        managed_il_semantic_reader_incomplete - a submitter-attributed defect for
        an image the reader had merely failed to format. "MemberRef" + Sep is ten
        characters and "TypeRef" + Sep eight, so with the old guard a MemberRef id
        of 391-399 characters and a TypeRef id of 393-399 characters threw, while
        both lengths at 400 and beyond merely truncated.
        """
        cases = {(case["table"], case["id_length"]): case for case in self.declared_rows()}
        self.assertEqual(len(cases), 52, "every probed length must answer once")
        for case in cases.values():
            with self.subTest(table=case["table"], id_length=case["id_length"]):
                self.assertTrue(case["ok"], case["error"])
                self.assertEqual(case["reported_table"], case["table"])
                self.assertEqual(case["row"], "i" * min(400, case["id_length"]))
        # The boundary ranges that used to throw, both sides included.
        for table, lengths in (("MemberRef", range(390, 402)), ("TypeRef", range(393, 402))):
            for length in lengths:
                with self.subTest(table=table, id_length=length):
                    self.assertIn((table, length), cases)

if __name__ == "__main__":
    unittest.main()
