
twice.dll:	file format coff-x86-64

Disassembly of section .text:

0000000180001000 <twice>:
180001000: 50                          	push	rax
180001001: 89 4c 24 04                 	mov	dword ptr [rsp + 0x4], ecx
180001005: 8b 44 24 04                 	mov	eax, dword ptr [rsp + 0x4]
180001009: 01 c0                       	add	eax, eax
18000100b: 8b 0d ef 1f 00 00           	mov	ecx, dword ptr [rip + 0x1fef] # 0x180003000
180001011: 01 c8                       	add	eax, ecx
180001013: 59                          	pop	rcx
180001014: c3                          	ret
180001015: 66 2e 0f 1f 84 00 00 00 00 00       	nop	word ptr cs:[rax + rax]
18000101f: 90                          	nop
180001020: 48 83 ec 28                 	sub	rsp, 0x28
180001024: b9 04 00 00 00              	mov	ecx, 0x4
180001029: e8 d2 ff ff ff              	call	0x180001000 <twice>
18000102e: 48 83 c4 28                 	add	rsp, 0x28
180001032: c3                          	ret
