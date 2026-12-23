int __fastcall _crtCompareStringEx(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        __int64 a4,
        const WCHAR *lpString2,
        int cchCount2)
{
  int v6; // ebx
  DWORD v8; // esi
  LCID v10; // eax

  v6 = a4;
  v8 = a2;
  if ( _security_cookie != qword_18057C368 )
    return ((__int64 (__fastcall *)(__int64, __int64, const WCHAR *, __int64, const WCHAR *))(_security_cookie
                                                                                            ^ qword_18057C368))(
             a1,
             a2,
             a3,
             a4,
             lpString2);
  v10 = _crtDownlevelLocaleNameToLCID();
  return CompareStringW(v10, v8, a3, v6, lpString2, cchCount2);
}
