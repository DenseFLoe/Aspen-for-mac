.text
xorl %edi, %edi
andl $0xfffffffc, %eax
subl %eax, %edi
retq
