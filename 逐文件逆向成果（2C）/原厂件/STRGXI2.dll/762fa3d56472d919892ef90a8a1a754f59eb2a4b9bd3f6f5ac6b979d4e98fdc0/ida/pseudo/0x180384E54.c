int __fastcall _crtGetTimeFormatEx(
        __int64 a1,
        __int64 a2,
        const SYSTEMTIME *a3,
        const WCHAR *a4,
        WCHAR *lpTimeStr,
        int cchTime)
{
  DWORD v8; // esi
  LCID v10; // eax

  v8 = a2;
  if ( _security_cookie != qword_18057C388 )
    return ((__int64 (__fastcall *)(__int64, __int64))(_security_cookie ^ qword_18057C388))(a1, a2);
  v10 = _crtDownlevelLocaleNameToLCID(a1);
  return GetTimeFormatW(v10, v8, a3, a4, lpTimeStr, cchTime);
}
