/* Only fixed arithmetic snippets are executed. Never consumes any assembly file. */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <xmmintrin.h>
typedef uint32_t U;
static __attribute__((noinline)) U __stdcall sw(U x,U y){return x-y;}
static __attribute__((noinline)) U __cdecl cw(U x,U y){return x+y;}
static __attribute__((noinline)) U mem(volatile U *a,volatile U *b,U x){*a=x;return *b;}
#define ONE(k,ins) do{U r=x; unsigned char cf,zf; __asm__ volatile("stc; " ins "; setc %1; setz %2" : "+a"(r),"=m"(cf),"=m"(zf) : "c"(y):"cc");printf("%s,%u,%u,%u,%u,%u\n",k,x,y,r,cf,zf);}while(0)
static void work(U x,U y){
 ONE("add","addl %%ecx,%%eax");ONE("sub","subl %%ecx,%%eax");ONE("xor","xorl %%ecx,%%eax");ONE("and","andl %%ecx,%%eax");ONE("or","orl %%ecx,%%eax");
 ONE("cmp","cmpl %%ecx,%%eax");ONE("test","testl %%ecx,%%eax");ONE("inc","incl %%eax");ONE("dec","decl %%eax");ONE("neg","negl %%eax");
 ONE("not","testl %%eax,%%eax; notl %%eax");ONE("mov","testl %%eax,%%eax; movl %%ecx,%%eax");ONE("nop","testl %%eax,%%eax; nop");
 ONE("jb","cmpl %%ecx,%%eax; jb 1f; movl $0,%%eax; jmp 2f; 1: movl $1,%%eax; 2:");
 ONE("ja","cmpl %%ecx,%%eax; ja 1f; movl $0,%%eax; jmp 2f; 1: movl $1,%%eax; 2:");
 ONE("jbe","cmpl %%ecx,%%eax; jbe 1f; movl $0,%%eax; jmp 2f; 1: movl $1,%%eax; 2:");
 ONE("jae","cmpl %%ecx,%%eax; jae 1f; movl $0,%%eax; jmp 2f; 1: movl $1,%%eax; 2:");
 ONE("je","cmpl %%ecx,%%eax; je 1f; movl $0,%%eax; jmp 2f; 1: movl $1,%%eax; 2:");
 ONE("jne","cmpl %%ecx,%%eax; jne 1f; movl $0,%%eax; jmp 2f; 1: movl $1,%%eax; 2:");
 for(y=1;y<32;y++){ONE("sar","sarl %%cl,%%eax");ONE("shr","shrl %%cl,%%eax");ONE("shl","shll %%cl,%%eax");}
}
int main(int argc,char**argv){
 SetErrorMode(SEM_FAILCRITICALERRORS|SEM_NOGPFAULTERRORBOX);
 if(argc==2){
  U r=0x80000000u,den=argv[1][0]=='z'?0u:0xffffffffu;
  __asm__ volatile("cltd; idivl %%ecx":"+a"(r):"c"(den):"edx","cc");
  return 17;
 }
 U xs[]={0,1,2,31,0x7fffffff,0x80000000,0xfffffffe,0xffffffff,0x55555555,0xaaaaaaaa};
 puts("op,x,y,out,cf,zf");
 for(int i=0;i<10;i++)for(int j=0;j<10;j++){
  U x=xs[i],y=xs[j],a=x,b=y;work(x,y);
  printf("cdecl,%u,%u,%u,,\n",x,y,cw(x,y));printf("stdcall,%u,%u,%u,,\n",x,y,sw(x,y));
  printf("same,%u,%u,%u,,\n",x,y,mem(&a,&a,y));printf("distinct,%u,%u,%u,,\n",x,y,mem(&a,&b,x));
 }
 U original=_mm_getcsr();
 for(U m=0;m<4;m++){
  U inputs[]={0x40200000u,0xc0200000u,0x7fc01234u,0x7f800000u};
  for(int j=0;j<4;j++){
   U x=inputs[j],r;_mm_setcsr(0x1f80|(m<<13));
   __asm__ volatile("movd %%ecx,%%xmm0; cvtss2si %%xmm0,%%eax":"=a"(r):"c"(x):"xmm0");
   printf("float,%u,%u,%u,%u,\n",x,m,r,_mm_getcsr()&63);
  }
 }
 _mm_setcsr(original);return 0;
}