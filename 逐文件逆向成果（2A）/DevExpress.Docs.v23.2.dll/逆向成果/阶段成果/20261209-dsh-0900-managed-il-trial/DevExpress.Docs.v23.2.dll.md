Product: Plus
Original path: [ProgramFiles64Folder]/AspenTech/AprSystem V15.0/GUI/Xeq/DevExpress.Docs.v23.2.dll
Original SHA-256: bceb82bb0e23c2f94d7b3692931563cbf20ea4c0f5dbfe357e26a383ffe3d88d
Assembly version: 23.2.4.0
Verification profile: framework48-ilasm-pe32-managed-dll-same-layout-v1
Scope: whole-pe-static
Evidence: managed_il_equivalent_rebuild
Static gaps: verifier 1.11 caps managed-il/source.il at 1048576 bytes but the full ildasm IL is 5929980 bytes; the restricted ASCII IL dialect rejects class/valuetype keywords, .custom, .try, .property and .event, and embedded resource names must end in .resources or .bin so the original .icc name cannot be declared

Notes:
- source.il is the unmodified ILDasm 6.0.0 output of the original DLL (3861 methods, 41001 IL statement lines, 479 classes, 1968 custom attributes).
- The two embedded resources were dumped by the same ILDasm run and are delivered byte for byte.
- ILAsm 4.8.4161.0 assembles source.il to a 4200448 byte DLL (build1/rebuilt.dll in the work directory); that build is functionally equivalent per IL but not byte-comparable: token numbers are reassigned, the managed resource directory size differs by one byte, and the strong-name slot is delay-signed.
- This delivery is therefore a complete material package, not a passing whole-item proof under the fixed profile.
