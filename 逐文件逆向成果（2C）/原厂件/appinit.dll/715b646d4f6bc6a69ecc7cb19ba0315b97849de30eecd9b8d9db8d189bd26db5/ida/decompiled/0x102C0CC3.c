int __stdcall __acrt_GetTimeFormatEx(
        wchar_t *a1,
        DWORD dwFlags,
        SYSTEMTIME *lpTime,
        LPCWSTR lpFormat,
        LPWSTR lpTimeStr,
        int cchTime)
{
  int (__thiscall *TimeFormat)(void *, wchar_t *, DWORD, SYSTEMTIME *, LPCWSTR, LPWSTR, int); // eax
  LCID v8; // eax

  TimeFormat = (int (__thiscall *)(void *, wchar_t *, DWORD, SYSTEMTIME *, LPCWSTR, LPWSTR, int))try_get_GetTimeFormatEx();
  if ( TimeFormat != nullptr )
    return TimeFormat(TimeFormat, a1, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
  v8 = __acrt_LocaleNameToLCID(a1, 0);
  return GetTimeFormatW(v8, dwFlags, lpTime, lpFormat, lpTimeStr, cchTime);
}
