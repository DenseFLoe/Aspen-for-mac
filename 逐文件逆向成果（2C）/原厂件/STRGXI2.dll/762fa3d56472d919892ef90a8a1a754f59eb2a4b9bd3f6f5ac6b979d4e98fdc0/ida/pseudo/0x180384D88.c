int __fastcall _crtGetDateFormatEx(
        __int64 a1,
        __int64 a2,
        const SYSTEMTIME *a3,
        const WCHAR *a4,
        WCHAR *lpDateStr,
        int cchDate)
{
  DWORD v8; // esi
  LCID v10; // eax

  v8 = a2;
  if ( _security_cookie != qword_18057C378 )
    return ((__int64 (__fastcall *)(__int64, __int64, const SYSTEMTIME *))(_security_cookie ^ qword_18057C378))(
             a1,
             a2,
             a3);
  v10 = _crtDownlevelLocaleNameToLCID(a1);
  return GetDateFormatW(v10, v8, a3, a4, lpDateStr, cchDate);
}
