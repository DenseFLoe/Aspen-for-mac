__int64 __fastcall CountryEnumProc(LPWSTR a1)
{
  __int64 v2; // rbp
  _DWORD *v3; // rdi
  LCID v4; // esi
  int v5; // ebx
  _WORD *i; // rcx
  WCHAR LCData[120]; // [rsp+20h] [rbp-108h] BYREF

  v2 = getptd();
  v3 = *(_DWORD **)(getptd() + 1136);
  v4 = LcidFromHexString(a1);
  v5 = 0;
  if ( GetLocaleInfoW(v4, *(_DWORD *)(v2 + 348) != 0 ? 7 : 4098, LCData, 240) != 0 )
  {
    if ( wcsicmp(*(const wchar_t **)(v2 + 328), LCData) == 0 )
    {
      for ( i = &unk_180401850; (_WORD)v4 != *i; ++i )
      {
        if ( (unsigned __int64)++v5 >= 0xA )
        {
          *v3 |= 4u;
          v3[2] = v4;
          v3[1] = v4;
          return (*v3 & 4) == 0;
        }
      }
    }
    return (*v3 & 4) == 0;
  }
  else
  {
    *v3 = 0;
    return 1;
  }
}
