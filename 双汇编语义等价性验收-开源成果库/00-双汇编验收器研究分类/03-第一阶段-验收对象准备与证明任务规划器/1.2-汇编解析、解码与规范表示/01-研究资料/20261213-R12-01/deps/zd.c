/* R12. Only decode, never execute. Each line is mode and one bounded hex window. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <Zydis/Zydis.h>
#define reg(n) ZydisRegisterGetString(n)
int main(void) {
 char hex[31]; int b;
 while(scanf("%d %30s",&b,hex)==2) {
  unsigned char bytes[15]; size_t len=strlen(hex)/2;
  if ((b!=64 && b!=32)||!len||strlen(hex)!=len*2||strspn(hex,"0123456789abcdef")!=2*len)return 2;
  for (size_t j=0;j<len;j++){char v[]={hex[j*2],hex[j*2+1],0};bytes[j]=(unsigned char)strtol(v,NULL,16);}
  ZydisDecoder d;
  if(!ZYAN_SUCCESS(ZydisDecoderInit(&d,b==64?ZYDIS_MACHINE_MODE_LONG_64:ZYDIS_MACHINE_MODE_LEGACY_32,b==64?ZYDIS_STACK_WIDTH_64:ZYDIS_STACK_WIDTH_32)))return 3;
  ZydisDecodedInstruction i; ZydisDecodedOperand ops[ZYDIS_MAX_OPERAND_COUNT];
  ZyanStatus rc=ZydisDecoderDecodeFull(&d,bytes,len,&i,ops);
  if (!ZYAN_SUCCESS(rc)){printf("{\"error\":\"%08x\"}\n",(unsigned)rc);continue;}
  printf("{\"m\":\"%s\",\"n\":%u,\"ow\":%u,\"aw\":%u,\"enc\":%u,\"map\":%u,\"opcode\":%u,\"attr\":\"%llx\",\"visible\":%u,",ZydisMnemonicGetString(i.mnemonic),i.length,i.operand_width,i.address_width,i.encoding,i.opcode_map,i.opcode,(unsigned long long)i.attributes,i.operand_count_visible);
  if (i.cpu_flags)printf("\"flags\":[%u,%u,%u,%u,%u],",i.cpu_flags->tested,i.cpu_flags->modified,i.cpu_flags->set_0,i.cpu_flags->set_1,i.cpu_flags->undefined);
  else printf("\"flags\":null,");
  printf("\"prefix\":[");
  for(unsigned j=0;j<i.raw.prefix_count;j++)printf("%s[%u,%u]",j?",":"",i.raw.prefixes[j].value,i.raw.prefixes[j].type);
  printf("],\"fields\":{\"disp\":[%u,%u],\"imm\":[%u,%u],\"imm2\":[%u,%u],\"modrm\":%d,\"sib\":%d},\"ops\":[",i.raw.disp.offset,i.raw.disp.size,i.raw.imm[0].offset,i.raw.imm[0].size,i.raw.imm[1].offset,i.raw.imm[1].size,(i.attributes&ZYDIS_ATTRIB_HAS_MODRM)?i.raw.modrm.offset:-1,(i.attributes&ZYDIS_ATTRIB_HAS_SIB)?i.raw.sib.offset:-1);
  for(unsigned j=0;j<i.operand_count;j++){
   ZydisDecodedOperand *o=ops+j;
   printf("%s{\"vis\":%u,\"action\":%u,\"enc\":%u,\"bits\":%u,\"elem\":%u,",j?",":"",o->visibility,o->actions,o->encoding,o->size,o->element_size);
   switch(o->type){
   case ZYDIS_OPERAND_TYPE_REGISTER:printf("\"reg\":\"%s\"",reg(o->reg.value));break;
   case ZYDIS_OPERAND_TYPE_MEMORY:printf("\"mem\":[\"%s\",\"%s\",\"%s\",%u,%lld,%u]",reg(o->mem.segment),reg(o->mem.base),reg(o->mem.index),o->mem.scale,(long long)o->mem.disp.value,o->mem.type);break;
   case ZYDIS_OPERAND_TYPE_IMMEDIATE:printf("\"imm\":\"%llx\",\"signed\":%u,\"relative\":%u",(unsigned long long)o->imm.value.u,o->imm.is_signed,o->imm.is_relative);break;
   case ZYDIS_OPERAND_TYPE_POINTER:printf("\"ptr\":[%u,%u]",o->ptr.segment,o->ptr.offset);break;
   default:printf("\"unknown\":true");break;
   }
   printf("}");
  }
  puts("]}");
 }
 return ferror(stdin)||ferror(stdout);
}
