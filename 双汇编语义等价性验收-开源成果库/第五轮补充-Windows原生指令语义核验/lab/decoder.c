#include <stdio.h>
#include <stdlib.h>
#include <Zydis/Zydis.h>
int main(void) {
 char id[80], hex[33]; int b; 
 while(scanf("%79s %d %32s",id,&b,hex)==3) {
   unsigned char bytes[16];size_t len=0;
   for(char *p=hex;*p && p[1];p+=2){char v[]={*p,p[1],0};bytes[len++]=(unsigned char)strtol(v,0,16);}
   ZydisDecoder d; ZydisDecoderInit(&d,b==64?ZYDIS_MACHINE_MODE_LONG_64:ZYDIS_MACHINE_MODE_LEGACY_32,b==64?ZYDIS_STACK_WIDTH_64:ZYDIS_STACK_WIDTH_32);
   unsigned at=0;
   while(at<len){
     ZydisDecodedInstruction i; ZydisDecodedOperand ops[ZYDIS_MAX_OPERAND_COUNT];
     if(!ZYAN_SUCCESS(ZydisDecoderDecodeFull(&d,bytes+at,len-at,&i,ops))){printf("%s|%u|error\n",id,at);break;}
     printf("%s|%u|%s|%u|%u|%u|%u|%u|%u|%u|%u",id,at,ZydisMnemonicGetString(i.mnemonic),i.length,i.operand_width,i.address_width,
       i.cpu_flags?i.cpu_flags->tested:0,i.cpu_flags?i.cpu_flags->modified:0,i.cpu_flags?i.cpu_flags->set_0:0,i.cpu_flags?i.cpu_flags->set_1:0,i.cpu_flags?i.cpu_flags->undefined:0);
     for(unsigned j=0;j<i.operand_count_visible;j++){
       ZydisDecodedOperand *o=&ops[j];
       if(o->type==ZYDIS_OPERAND_TYPE_REGISTER)printf("|%s",ZydisRegisterGetString(o->reg.value));
       else if(o->type==ZYDIS_OPERAND_TYPE_MEMORY)printf("|mem(%s,%s,%u,%lld)",ZydisRegisterGetString(o->mem.base),ZydisRegisterGetString(o->mem.index),o->mem.scale,(long long)o->mem.disp.value);
       else if(o->type==ZYDIS_OPERAND_TYPE_IMMEDIATE)printf("|%llu",(unsigned long long)o->imm.value.u);
       else printf("|other");
     }
     printf("\n");at+=i.length;
   }
 }
 return 0;
}