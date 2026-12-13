from make import *
cases=[
('base','add eax, ecx','inc eax'),
('full','adc ax, cx\nsub ah, cl\nxor edi, eax\nadd r8d, 1\nshl eax, 31\ncmp eax, ecx\nmovzx ebx, al','mov eax, 9\nnot r8\nmovsx rax, ax\nneg rcx\nrol ax, 1\nidiv ecx\nud2'),
('float','addss xmm0,xmm1\ncvtss2si eax,xmm0\nmulss xmm2,xmm4\nvaddps ymm1,ymm2,ymm3','paddd xmm0,xmm1\nvaddss xmm3,xmm0,xmm1\naddsd xmm0,xmm1\ncvttsd2si rax,xmm0'),
('mem','mov eax,dword ptr [rbx+rcx*4+8]\nmov dword ptr [rbx+1],eax\nlea rax,[rbx+rcx*2-8]','push rax\nmov eax,dword ptr [rsp]\npop rcx'),
('x87','fld dword ptr [rbx]\nfadd dword ptr [rbx+4]\nfstp dword ptr [rbx]','fld qword ptr [rax]\nfmul qword ptr [rax+8]\nfstp qword ptr [rax]'),
('func','cmp eax,ecx\nje L1\ninc eax\nL1:\nret','L1:\ndec eax\njne L1\nret'),
('calls','call L1\nret\nL1:\nadd eax,ecx\nret','jmp L2\nL2:\nret'),
('prefix','mov al,cl\ninc ah\nmov r9,rax\nmov r8b,cl','mov rdx,qword ptr [r8-16]\nadd qword ptr [r11],5\nneg eax'),
('fault','idiv ecx','div ebx\nud2'),
('refuse','call rax','ret')]
if __name__=='__main__':
 os.environ['SIX_DEV']='1'
 top=ROOT/'dev'/sys.argv[1];top.mkdir(exist_ok=False)
 for n,a,b in cases:
  if len(sys.argv)>2 and n not in sys.argv[2:]:continue
  p=top/(n+'.json');dump(p,dict(mode='x64',kind='routine' if n in ['func','calls','refuse'] else 'fragment',contract=CONTRACT,A={'asm':a},B={'asm':b}))
  r=issue(p,top/n);print(n,r['status'],r.get('detail','')[:100],r['generate_s'],r['review_s'],flush=True)
