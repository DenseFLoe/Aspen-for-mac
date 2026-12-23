int __cdecl __acrt_get_qualified_locale(_WORD *a1, int *a2, LPWSTR lpLCData)
{
  wchar_t *v3; // eax
  int v4; // esi
  _WORD **v5; // edi
  _WORD *v6; // ecx
  UINT v7; // eax
  int v8; // esi
  wchar_t *v9; // edi
  wchar_t *Source; // [esp+10h] [ebp-4h]

  v3 = (wchar_t *)__acrt_getptd();
  v4 = (int)(v3 + 40);
  v3 += 336;
  *(_DWORD *)(v4 + 8) = 0;
  *v3 = 0;
  v5 = (_WORD **)(v4 + 4);
  Source = v3;
  v6 = a1;
  *(_DWORD *)v4 = a1;
  *(_DWORD *)(v4 + 4) = a1 + 64;
  if ( a1[64] != 0 )
  {
    TranslateName((int)&__acrt_rg_country, 22, (const wchar_t **)(v4 + 4));
    v6 = *(_WORD **)v4;
  }
  if ( *v6 != 0 )
  {
    if ( **v5 != 0 )
      GetLocaleNameFromLangCountry((__int16 **)v4);
    else
      GetLocaleNameFromLanguage((__int16 **)v4);
    if ( *(_DWORD *)(v4 + 8) == 0 && TranslateName((int)&__acrt_rg_language, 64, (const wchar_t **)v4) )
    {
      if ( **v5 != 0 )
        GetLocaleNameFromLangCountry((__int16 **)v4);
      else
        GetLocaleNameFromLanguage((__int16 **)v4);
    }
  }
  else
  {
    GetLocaleNameFromDefault(v4);
  }
  if ( *(_DWORD *)(v4 + 8) != 0 )
  {
    v7 = *a1 != 0 || a1[128] != 0 ? ProcessCodePage(a1 + 128, v4) : GetACP();
    v8 = v7;
    if ( v7 != 0 && v7 != 65000 && IsValidCodePage((unsigned __int16)v7) )
    {
      if ( a2 != nullptr )
        *a2 = v8;
      if ( lpLCData == nullptr )
        return 1;
      lpLCData[144] = 0;
      if ( wcsncpy_s(lpLCData + 144, 0x55u, Source, wcslen(Source) + 1) != 0 )
        goto LABEL_36;
      if ( __acrt_GetLocaleInfoEx(lpLCData + 144, 0x1001u, lpLCData, 64) != 0
        && __acrt_GetLocaleInfoEx(lpLCData + 144, 0x1002u, lpLCData + 64, 64) != 0
        && (wcschr(lpLCData + 64, 0x5Fu) == nullptr && wcschr(lpLCData + 64, 0x2Eu) == nullptr
         || __acrt_GetLocaleInfoEx(lpLCData + 144, 7u, lpLCData + 64, 64) != 0) )
      {
        v9 = lpLCData + 128;
        if ( v8 != 65001 )
        {
          _itow_s(v8, v9, 0x10u, 0xAu);
          return 1;
        }
        if ( wcsncpy_s(v9, 0x10u, L"utf8", 5u) == 0 )
          return 1;
LABEL_36:
        _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
    }
  }
  return 0;
}
