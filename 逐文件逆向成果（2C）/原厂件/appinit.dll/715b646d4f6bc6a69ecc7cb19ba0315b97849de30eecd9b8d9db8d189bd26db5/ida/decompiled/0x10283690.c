int sub_10283690()
{
  int result; // eax
  wchar_t *v1; // esi
  wchar_t *v2; // eax
  BOOL v3; // eax
  int v4; // ecx
  wchar_t *v5; // eax
  BOOL v6; // eax
  int v7; // ecx
  wchar_t *v8; // eax
  int v9; // esi
  int v10; // [esp+0h] [ebp-1910h] BYREF
  wchar_t Destination[3074]; // [esp+4h] [ebp-190Ch] BYREF
  char SrcBuf[260]; // [esp+1808h] [ebp-108h] BYREF

  if ( dword_104DEC64 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    memset(word_104DE458, 0, 0x802u);
    if ( sub_101F47F0() != 0 )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104DE458, 0x400u, v1);
      sub_1027BC80(v1);
      word_104DEC60 = 1;
      dword_104DEC64 = 1;
      dword_104DEC5C = 1;
      return 1;
    }
    word_104DEC60 = 0;
    dword_104DEC64 = 0;
    dword_104DEC5C = 0;
    xmmword_104DE448 = 0;
    memset(Destination, 0, 0x1802u);
    sub_10283AC0();
    sub_10283FA0();
    sub_102843C0();
    if ( (unsigned __int16)sub_102839D0() != 0 )
    {
      v2 = (wchar_t *)sub_10283A80(0);
      v3 = sub_1027ABF0(Destination, 0x400u, v2);
      v4 = dword_104DEC64;
      if ( v3 )
        v4 = 1;
      dword_104DEC64 = v4;
    }
    if ( (unsigned __int16)sub_10283EB0() != 0 )
    {
      v5 = (wchar_t *)sub_10283F60(0);
      v6 = sub_1027ABF0(Destination, 0x400u, v5);
      v7 = dword_104DEC64;
      if ( v6 )
        v7 = 1;
      dword_104DEC64 = v7;
    }
    result = sub_102841B0();
    if ( (_WORD)result != 0 && (v8 = (wchar_t *)sub_10284260(0), (result = sub_1027ABF0(Destination, 0x400u, v8)) == 1) )
    {
      dword_104DEC64 = 1;
    }
    else if ( dword_104DEC64 != 1 )
    {
LABEL_20:
      dword_104DEC64 = 1;
      return result;
    }
    v9 = sub_1027AFE0(Destination);
    memset(SrcBuf, 0, 0x101u);
    dword_104DEC64 = 0;
    v10 = 2 * v9;
    result = sub_10291E70(Destination, 2 * v9, SrcBuf, 256);
    if ( result != 0 )
    {
      result = sub_1027A910((size_t *)&v10, word_104DE458, 0x100u, SrcBuf, 0x100u);
      if ( result != 0 )
        ++word_104DEC60;
    }
    goto LABEL_20;
  }
  return result;
}
