int __fastcall _crtLCMapStringEx(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4, WCHAR *lpDestStr, int cchDest)
{
  int v6; // ebx
  DWORD v8; // esi
  LCID v10; // eax

  v6 = a4;
  v8 = a2;
  if ( _security_cookie != qword_18057C3A0 )
    return ((__int64 (__fastcall *)(__int64, __int64, const WCHAR *, __int64, WCHAR *))(_security_cookie
                                                                                      ^ qword_18057C3A0))(
             a1,
             a2,
             a3,
             a4,
             lpDestStr);
  v10 = _crtDownlevelLocaleNameToLCID(a1);
  return LCMapStringW(v10, v8, a3, v6, lpDestStr, cchDest);
}
