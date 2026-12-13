/* Only the fixed, linked arithmetic functions enumerated in cases.inc. */
#include <stdio.h>
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
typedef uint64_t u;
typedef struct {u a,c,d,carry,cell,out,high,flags,mx,after,ptr,pre,sw,x1,x2,x3;} Data;
typedef struct {const char *name; void (*fn)(Data *);} Probe;
#include "cases.inc"
__attribute__((dllimport)) unsigned __stdcall SetErrorMode(unsigned);
__attribute__((dllimport)) int __stdcall IsProcessorFeaturePresent(unsigned);
__attribute__((dllimport,noreturn)) void __stdcall ExitProcess(unsigned);
static long __stdcall stop(void *ex){
 unsigned code=**(unsigned **)ex;
 if(code==0xc0000094u || code==0xc0000095u || code==0xc000001du || code==0xc000008eu) ExitProcess(code);
 return 0;
}
__attribute__((dllimport)) void *__stdcall AddVectoredExceptionHandler(unsigned,long (__stdcall *)(void*));
int main(int argc,char**argv) {
 SetErrorMode(3);
 if(!AddVectoredExceptionHandler(1,stop))return 7;
 if(argc!=2)return 5;
 for(Probe *p=cases;p->fn;p++) if(!strcmp(p->name,argv[1])){
   if(p->name[0]=='v'&&!IsProcessorFeaturePresent(39))return 42;
   char line[250];
   while(fgets(line,sizeof line,stdin)){
     char *end=line;
     Data t={0};
     t.a=strtoull(end,&end,16);t.c=strtoull(end,&end,16);t.d=strtoull(end,&end,16);
     t.carry=strtoull(end,&end,16);t.cell=strtoull(end,&end,16);t.mx=strtoull(end,&end,16);
     p->fn(&t);
     printf("%llx %llx %llx %llx %llx %llx %llx %llx %llx %llx %llx\n",
       t.out,t.high,t.flags,t.cell,t.after,t.ptr,t.pre,t.sw,t.x1,t.x2,t.x3);
     fflush(stdout);
   }
   return 0;
 }
 return 2;
}
