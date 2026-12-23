__int64 __fastcall LanguageEnumProc(LPWSTR a1)
{
  __int64 v2; // rsi
  _DWORD *v3; // rdi
  LCID v4; // ebx
  __int64 v6; // rdx
  WCHAR LCData[120]; // [rsp+20h] [rbp-108h] BYREF

  v2 = getptd() + 320;
  v3 = *(_DWORD **)(getptd() + 1136);
  v4 = LcidFromHexString(a1);
  if ( GetLocaleInfoW(v4, *(_DWORD *)(v2 + 24) != 0 ? 3 : 4097, LCData, 240) == 0 )
  {
    *v3 = 0;
    return 1;
  }
  if ( wcsicmp(*(const wchar_t **)v2, LCData) != 0 )
  {
    if ( *(_DWORD *)(v2 + 24) != 0 || *(_DWORD *)(v2 + 20) == 0 || wcsicmp(*(const wchar_t **)v2, LCData) != 0 )
      return (*v3 & 4) == 0;
    v6 = 0;
  }
  else
  {
    if ( *(_DWORD *)(v2 + 24) != 0 )
    {
LABEL_11:
      *v3 |= 4u;
      v3[1] = v4;
      v3[2] = v4;
      return (*v3 & 4) == 0;
    }
    v6 = 1;
  }
  if ( (unsigned int)TestDefaultLanguage_0(v4, v6, v3) != 0 )
    goto LABEL_11;
  return (*v3 & 4) == 0;
}
