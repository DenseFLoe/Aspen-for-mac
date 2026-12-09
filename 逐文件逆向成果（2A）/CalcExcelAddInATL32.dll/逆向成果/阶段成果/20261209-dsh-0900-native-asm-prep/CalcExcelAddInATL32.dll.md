Product: Plus
Original path: [ProgramFiles64Folder]/AspenTech/Aspen Plus V15.0/GUI/Xeq/x86/CalcExcelAddInATL32.dll
Original SHA-256: 0e34c185b913f409991ad2da2df05edd29cf2b5c50344fc4459cecfc3af238cb
Verification profile: native-pe-zig-att-v1
Scope: whole-pe-static
Evidence: native_pe_instruction_reassembly_and_coverage
Static gaps: 7,682 instruction positions unrepresentable in the restricted AT&T grammar (3,819 indirect transfers, 3,472 out-of-whitelist mnemonics, 387 operand forms with %fs:, 4 branch targets not on an instruction start); 98.4% of .text is reachable only through indirect transfers, so the direct-flow coverage gate cannot be met; 3,078 non-branch instructions reassemble to different bytes under zig 0.13.0 x86-windows-gnu (3,040 ModRM-direction, 38 multi-byte NOP forms); 9 absolute jump tables (66 dwords) and one undecodable dword run are embedded in .text.

Delivery: staged material for the 20261209-dsh-0900 round, not an accepted whole-item delivery.
Section 1 (.text, RVA 0x1000, VirtualSize 0x21A8C, file offset 0x400): 43,723 decoded instructions,
36,041 rendered in native-asm/section-1.s, 103,378 of 137,868 section bytes represented.
Root reachability: 786 instructions / 2,227 bytes (1.62%).
Byte-exact ceiling with zig 0.13.0: 32,917 of 36,041 rendered instructions (91.3%).
Manifests: 清单/unsupported.csv, 清单/indirect.csv, 清单/jump-tables.csv, 清单/jump-tables-absolute.csv,
清单/encoding-mismatch.csv, 清单/branch-length-differs.csv; self-test evidence in 自测/.
Probe of native_asm.check: inconclusive, native_asm_code_differs at RVA 0x1000.
