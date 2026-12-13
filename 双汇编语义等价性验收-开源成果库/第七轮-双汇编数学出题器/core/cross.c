/* Strictly decode: no execution. Capstone 5, Intel syntax, one .text stream. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <capstone/capstone.h>
int main(int argc,char **argv) {
  csh h; cs_insn *ins;
  unsigned char src[2050];
  if (argc!=3 || (strcmp(argv[1],"32") && strcmp(argv[1],"64"))) return 1;
  FILE *file=fopen(argv[2],"rb"); if (!file) return 2;
  size_t n=fread(src,1,sizeof src,file); int err=ferror(file); fclose(file);
  if (err || !n || n>2048) return 3;
  if (cs_open(CS_ARCH_X86,atoi(argv[1])==32? CS_MODE_32:CS_MODE_64,&h)!=CS_ERR_OK) return 4;
  size_t k=cs_disasm(h,src,n,0,0,&ins), pos=0;
  for (size_t j=0;j<k;j++) {
    if(ins[j].address!=pos || ins[j].size>n-pos || memcmp(ins[j].bytes,src+pos,ins[j].size)) return 5;
    printf("%u %u %s%s%s\n",(unsigned)pos,ins[j].size,ins[j].mnemonic,*ins[j].op_str?" ":"",ins[j].op_str);
    pos+=ins[j].size;
  }
  cs_free(ins,k); cs_close(&h); return pos==n?0:6;
}
