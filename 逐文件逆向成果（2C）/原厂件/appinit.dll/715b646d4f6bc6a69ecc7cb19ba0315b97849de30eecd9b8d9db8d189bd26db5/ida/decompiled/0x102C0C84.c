int __stdcall __acrt_GetLocaleInfoEx(wchar_t *a1, LCTYPE LCType, LPWSTR lpLCData, int cchData)
{
  int (__thiscall *LocaleInfo)(void *, wchar_t *, LCTYPE, LPWSTR, int); // eax
  LCID v6; // eax

  LocaleInfo = (int (__thiscall *)(void *, wchar_t *, LCTYPE, LPWSTR, int))try_get_GetLocaleInfoEx();
  if ( LocaleInfo != nullptr )
    return LocaleInfo(LocaleInfo, a1, LCType, lpLCData, cchData);
  v6 = __acrt_LocaleNameToLCID(a1, 0);
  return GetLocaleInfoW(v6, LCType, lpLCData, cchData);
}
