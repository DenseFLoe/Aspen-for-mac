int __fastcall _crtIsValidLocaleName(__int64 a1)
{
  LCID v2; // eax

  if ( _security_cookie != qword_18057C398 )
    return ((__int64 (*)(void))(_security_cookie ^ qword_18057C398))();
  v2 = _crtDownlevelLocaleNameToLCID(a1);
  return IsValidLocale(v2, 1u);
}
