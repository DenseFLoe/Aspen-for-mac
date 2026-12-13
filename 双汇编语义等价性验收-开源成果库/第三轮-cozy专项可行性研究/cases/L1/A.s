.intel_syntax noprefix
.text
start:
xor eax,eax
test ecx,ecx
jz done
again:
inc eax
dec ecx
jnz again
done:
ret
