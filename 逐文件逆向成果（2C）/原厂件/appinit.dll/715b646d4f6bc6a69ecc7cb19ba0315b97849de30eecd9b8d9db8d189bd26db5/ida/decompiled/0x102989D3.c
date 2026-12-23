void __usercall __noreturn __report_securityfailure(int a1@<ebx>, int a2@<edi>, int a3@<esi>, unsigned int a4)
{
  int v4; // edx
  int v5; // ecx
  unsigned int v6; // kr00_4
  int vars0; // [esp+31Ch] [ebp+0h]
  int retaddr; // [esp+320h] [ebp+4h]

  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(a4);
  dword_1053E8C0 = 0;
  dword_1053E8BC = v5;
  dword_1053E8B8 = v4;
  dword_1053E8B4 = a1;
  dword_1053E8B0 = a3;
  dword_1053E8AC = a2;
  word_1053E8D8 = __SS__;
  word_1053E8CC = __CS__;
  word_1053E8A8 = __DS__;
  word_1053E8A4 = __ES__;
  word_1053E8A0 = __FS__;
  word_1053E89C = __GS__;
  v6 = __readeflags();
  dword_1053E8D0 = v6;
  dword_1053E8C4 = vars0;
  dword_1053E8C8 = retaddr;
  dword_1053E8D4 = (int)&a4;
  dword_1053E7CC = retaddr;
  GS_ExceptionRecord = -1073740791;
  dword_1053E7C4 = 1;
  dword_1053E7D0 = 1;
  dword_1053E7D4 = a4;
  __raise_securityfailure((struct _EXCEPTION_POINTERS *)&GS_ExceptionPointers);
}
