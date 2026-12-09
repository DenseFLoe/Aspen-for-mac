# DevExpress.Data.v23.2.dll

Product: Plus
Original path: [ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/DevExpress.Data.v23.2.dll
Original SHA-256: 9f7d7c47cc11685e59b76b18a75a5da0ada9bcd8bc2e4a5bc105f5eded1b6493
Assembly version: 23.2.4.0
Verification profile: framework48-ilasm-pe32-managed-dll-same-layout-v1
Scope: whole-pe-static
Evidence: managed_il_equivalent_rebuild
Static gaps: verifier 1.11 rejects this profile for this assembly - name grammar, 1 MiB source gate, statement grammar and same-layout byte identity all block it; see 报告/2026-12-09_20261209-dsh-0900_逐件报告.md

Editable delivery: managed-il/source.il is the complete ildasm 6.0.0
disassembly (all 42,299 MethodDefs with bodies, 2,497 EH clauses,
50 FieldRVAs) of the original; managed-il/resources holds the 45
embedded managed resources extracted by the same run.
Build check: ilasm 4.8.4161.0 (/dll, plus /resource for the Win32
VERSION block) reassembles it without diagnostics.
The fixed verifier rejects this shape before assembly: source.il is
68,052,004 bytes against a 1 MiB MAX_SOURCE gate, and the IL uses
ordinary Framework constructs (.custom, nested, catch, quoted resource
names) outside the accepted statement grammar.
