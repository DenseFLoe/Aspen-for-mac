int (__stdcall *sub_102814C0())(int, wchar_t *, int *)
{
  int (__stdcall *result)(int, wchar_t *, int *); // eax
  int (__stdcall *v1)(int, wchar_t *, int *); // esi
  int v2; // esi
  int v3; // [esp+4h] [ebp-D4h] BYREF
  int v4; // [esp+8h] [ebp-D0h] BYREF
  char SrcBuf[68]; // [esp+Ch] [ebp-CCh] BYREF
  wchar_t Source[66]; // [esp+50h] [ebp-88h] BYREF

  v4 = 65;
  memset(Source, 0, 0x82u);
  result = (int (__stdcall *)(int, wchar_t *, int *))sub_10271FC0();
  v1 = result;
  if ( result != nullptr )
  {
    if ( result(5, Source, &v4) != 0 && sub_1027A770(Source) == 0 && sub_1027A820(Source) != 0 )
    {
      if ( dword_104DDA50 == 0 )
        goto LABEL_8;
      if ( dword_104DDA54 != 0 )
      {
LABEL_9:
        v2 = wcslen(Source);
LABEL_10:
        memset(SrcBuf, 0, 0x41u);
        v3 = 2 * v2;
        result = (int (__stdcall *)(int, wchar_t *, int *))sub_10291E70(Source, 2 * v2, SrcBuf, 65);
        if ( result == nullptr )
          return result;
        result = (int (__stdcall *)(int, wchar_t *, int *))sub_1027A910(
                                                             (size_t *)&v3,
                                                             &word_104DD9C0 + 66 * (unsigned __int16)word_104DDA48,
                                                             0x41u,
                                                             SrcBuf,
                                                             0x41u);
        goto LABEL_21;
      }
      if ( dword_104DDA58 == 0 )
      {
LABEL_8:
        if ( sub_10260260() != 0 )
          goto LABEL_9;
      }
LABEL_20:
      result = (int (__stdcall *)(int, wchar_t *, int *))sub_1027ACC0(
                                                           &word_104DD9C0 + 66 * (unsigned __int16)word_104DDA48,
                                                           0x41u,
                                                           Source);
LABEL_21:
      if ( result != nullptr )
      {
        ++word_104DDA48;
        dword_104DDA4C = 1;
      }
      return result;
    }
    v4 = 65;
    result = (int (__stdcall *)(int, wchar_t *, int *))v1(4, Source, &v4);
    if ( result != nullptr )
    {
      result = (int (__stdcall *)(int, wchar_t *, int *))sub_1027A770(Source);
      if ( result == nullptr )
      {
        result = (int (__stdcall *)(int, wchar_t *, int *))sub_1027A820(Source);
        if ( result != nullptr )
        {
          if ( dword_104DDA50 != 0 )
          {
            if ( dword_104DDA54 != 0 )
              goto LABEL_19;
            if ( dword_104DDA58 != 0 )
              goto LABEL_20;
          }
          if ( sub_10260260() == 0 )
            goto LABEL_20;
LABEL_19:
          v2 = sub_1027AFE0(Source);
          goto LABEL_10;
        }
      }
    }
  }
  return result;
}
