
original.dll:	file format coff-x86-64

Disassembly of section .text:

0000000180001000 <twice>:
180001000: 8b 05 fa 1f 00 00           	mov	eax, dword ptr [rip + 0x1ffa] # 0x180003000
180001006: 8d 04 48                    	lea	eax, [rax + 2*rcx]
180001009: c3                          	ret
18000100a: 66 0f 1f 44 00 00           	nop	word ptr [rax + rax]
180001010: 8b 05 ea 1f 00 00           	mov	eax, dword ptr [rip + 0x1fea] # 0x180003000
180001016: 83 c0 08                    	add	eax, 0x8
180001019: c3                          	ret
