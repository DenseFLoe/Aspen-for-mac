int __fastcall _crtGetLocaleInfoEx(__int64 a1, LCTYPE a2, WCHAR *a3, int a4)
{
  LCID v8; // eax

  if ( _security_cookie != qword_18057C380 )
    return ((__int64 (*)(void))(_security_cookie ^ qword_18057C380))();
  v8 = _crtDownlevelLocaleNameToLCID(a1);
  return GetLocaleInfoW(v8, a2, a3, a4);
}
