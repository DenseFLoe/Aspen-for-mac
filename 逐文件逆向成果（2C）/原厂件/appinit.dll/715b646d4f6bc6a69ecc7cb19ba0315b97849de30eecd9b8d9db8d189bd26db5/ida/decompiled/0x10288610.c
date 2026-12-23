int sub_10288610()
{
  int result; // eax
  wchar_t *v1; // esi
  int (__stdcall *v2)(int *); // esi
  __int64 v3; // [esp+0h] [ebp-4Ch] BYREF
  int v4; // [esp+8h] [ebp-44h] BYREF
  unsigned __int64 v5; // [esp+10h] [ebp-3Ch]

  if ( dword_104E1F54 == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    memset(word_104E1F18, 0, 0x32u);
    if ( sub_10260380() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104E1F18, 0x18u, v1);
      sub_1027BC80(v1);
      word_104E1F50 = 1;
      dword_104E1F54 = 1;
      dword_104E1F4C = 1;
      return 1;
    }
    v4 = 64;
    word_104E1F50 = 0;
    *(_OWORD *)&xmmword_104E1F08 = 0;
    dword_104E1F54 = 0;
    dword_104E1F4C = 0;
    v3 = 0;
    v2 = (int (__stdcall *)(int *))sub_10274E40();
    result = sub_10273C40();
    if ( result != 0 )
    {
      result = ((int (__stdcall *)(__int64 *))result)(&v3);
      if ( result != 0 )
      {
        result = sub_1027A650((unsigned int)v3 >> 10, word_104E1F18, 0x18u);
LABEL_11:
        ++word_104E1F50;
        dword_104E1F54 = 1;
        return result;
      }
    }
    if ( v2 != nullptr )
    {
      result = v2(&v4);
      if ( result != 0 )
      {
        result = sub_1027A650(v5 >> 20, word_104E1F18, 0x18u);
        goto LABEL_11;
      }
    }
    if ( dword_104E1F54 == 0 )
    {
      result = sub_10288350();
      dword_104E1F54 = 1;
      if ( dword_104E1F4C == 0 )
      {
        if ( xmmword_104E1F08 != nullptr )
          sub_1027BC80(xmmword_104E1F08);
        result = (int)*(&xmmword_104E1F08 + 1);
        if ( *(&xmmword_104E1F08 + 1) != nullptr )
          result = sub_1027BC80(*(&xmmword_104E1F08 + 1));
        dword_104E1F4C = 1;
      }
    }
  }
  return result;
}
