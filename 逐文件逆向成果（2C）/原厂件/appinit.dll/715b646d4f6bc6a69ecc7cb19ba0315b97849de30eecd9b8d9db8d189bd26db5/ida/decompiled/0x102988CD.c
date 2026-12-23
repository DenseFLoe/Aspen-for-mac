void __cdecl __noreturn __report_gsfailure()
{
  int v0; // ebx
  int v1; // edi
  int v2; // esi
  int v3; // edx
  int v4; // ecx
  unsigned int v5; // kr00_4
  int vars0; // [esp+324h] [ebp+0h]
  int retaddr; // [esp+328h] [ebp+4h]
  char v8; // [esp+32Ch] [ebp+8h] BYREF

  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(2u);
  dword_1053E8C0 = 0;
  dword_1053E8BC = v4;
  dword_1053E8B8 = v3;
  dword_1053E8B4 = v0;
  dword_1053E8B0 = v2;
  dword_1053E8AC = v1;
  word_1053E8D8 = __SS__;
  word_1053E8CC = __CS__;
  word_1053E8A8 = __DS__;
  word_1053E8A4 = __ES__;
  word_1053E8A0 = __FS__;
  word_1053E89C = __GS__;
  v5 = __readeflags();
  dword_1053E8D0 = v5;
  dword_1053E8C4 = vars0;
  dword_1053E8C8 = retaddr;
  dword_1053E8D4 = (int)&v8;
  GS_ContextRecord = 65537;
  dword_1053E7CC = retaddr;
  GS_ExceptionRecord = -1073740791;
  dword_1053E7C4 = 1;
  dword_1053E7D0 = 1;
  dword_1053E7D4 = 2;
  __raise_securityfailure((struct _EXCEPTION_POINTERS *)&GS_ExceptionPointers);
}
