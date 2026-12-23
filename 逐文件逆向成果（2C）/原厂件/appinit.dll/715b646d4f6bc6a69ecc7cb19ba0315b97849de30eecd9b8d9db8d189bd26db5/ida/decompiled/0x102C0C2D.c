int __stdcall __acrt_GetDateFormatEx(
        wchar_t *a1,
        DWORD dwFlags,
        SYSTEMTIME *lpDate,
        LPCWSTR lpFormat,
        LPWSTR lpDateStr,
        int cchDate,
        int a7)
{
  int (*DateFormat)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned int); // eax
  LCID v9; // eax

  DateFormat = try_get_GetDateFormatEx();
  if ( DateFormat != nullptr )
    return ((int (__thiscall *)(int (*)(_RTL_CRITICAL_SECTION *, unsigned int, unsigned int), wchar_t *, DWORD, SYSTEMTIME *, LPCWSTR, LPWSTR, int, int))DateFormat)(
             DateFormat,
             a1,
             dwFlags,
             lpDate,
             lpFormat,
             lpDateStr,
             cchDate,
             a7);
  v9 = __acrt_LocaleNameToLCID(a1, 0);
  return GetDateFormatW(v9, dwFlags, lpDate, lpFormat, lpDateStr, cchDate);
}
