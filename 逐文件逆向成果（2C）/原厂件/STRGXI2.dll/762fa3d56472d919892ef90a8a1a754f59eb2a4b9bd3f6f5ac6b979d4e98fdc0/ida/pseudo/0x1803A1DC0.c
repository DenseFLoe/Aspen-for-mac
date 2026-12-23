__int64 __fastcall _get_qualified_locale_downlevel(__int64 a1, int *a2, WCHAR *a3)
{
  __int64 v6; // rdi
  _QWORD *v7; // rbx
  _WORD *v8; // rax
  __int64 v9; // rbx
  UINT v10; // eax
  int v11; // ebx
  _DWORD v13[4]; // [rsp+20h] [rbp-20h] BYREF

  v6 = getptd();
  memset(v13, 0, 0xCu);
  *(_QWORD *)(getptd() + 1136) = v13;
  if ( a1 == 0 )
  {
    v13[0] |= 0x104u;
LABEL_23:
    v13[1] = GetUserDefaultLCID();
    v13[2] = v13[1];
    goto LABEL_24;
  }
  v7 = (_QWORD *)(v6 + 328);
  *(_QWORD *)(v6 + 320) = a1;
  *(_QWORD *)(v6 + 328) = a1 + 128;
  if ( a1 != -128 && *(_WORD *)(a1 + 128) != 0 )
    TranslateName_0((__int64)&off_1804014E0, 22, (const wchar_t **)(v6 + 328));
  v13[0] = 0;
  v8 = *(_WORD **)(v6 + 320);
  if ( v8 == nullptr || *v8 == 0 )
  {
    if ( *v7 == 0 || *(_WORD *)*v7 == 0 )
    {
      v13[0] = 260;
      goto LABEL_23;
    }
    v9 = getptd();
    *(_DWORD *)(v9 + 348) = wcslen(*(const wchar_t **)(v9 + 328)) == 3;
    EnumSystemLocalesW((LOCALE_ENUMPROCW)CountryEnumProc, 1u);
    if ( (v13[0] & 4) == 0 )
      v13[0] = 0;
LABEL_24:
    if ( v13[0] == 0 )
      return 0;
    goto LABEL_25;
  }
  if ( *v7 != 0 && *(_WORD *)*v7 != 0 )
    GetLcidFromLangCountry(v13);
  else
    GetLcidFromLanguage(v13);
  if ( v13[0] == 0 )
  {
    if ( (unsigned int)TranslateName_0((__int64)&off_1804008B0, 64, (const wchar_t **)(v6 + 320)) != 0 )
    {
      if ( *v7 != 0 && *(_WORD *)*v7 != 0 )
        GetLcidFromLangCountry(v13);
      else
        GetLcidFromLanguage(v13);
    }
    goto LABEL_24;
  }
LABEL_25:
  v10 = ProcessCodePage_0((wchar_t *)((a1 + 256) & -(__int64)(a1 != 0)), (__int64)v13);
  v11 = v10;
  if ( v10 != 0 && v10 - 65000 > 1 && IsValidCodePage((unsigned __int16)v10) && IsValidLocale(v13[1], 1u) )
  {
    if ( a2 != nullptr )
      *a2 = v11;
    _crtDownlevelLCIDToLocaleName(v13[1], (wchar_t *)(v6 + 920), 85);
    if ( a3 == nullptr )
      return 1;
    _crtDownlevelLCIDToLocaleName(v13[1], a3 + 144, 85);
    if ( GetLocaleInfoW(v13[1], 0x1001u, a3, 64) != 0 && GetLocaleInfoW(v13[2], 0x1002u, a3 + 64, 64) != 0 )
    {
      itow_s(v11, a3 + 128, 0x10u, 10);
      return 1;
    }
  }
  return 0;
}
