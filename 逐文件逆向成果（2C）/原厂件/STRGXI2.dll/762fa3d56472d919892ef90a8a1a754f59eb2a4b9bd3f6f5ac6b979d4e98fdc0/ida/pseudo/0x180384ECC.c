__int64 __fastcall _crtGetUserDefaultLocaleName(wchar_t *a1, int a2)
{
  LCID UserDefaultLCID; // eax

  if ( _security_cookie != qword_18057C390 )
    return ((__int64 (*)(void))(_security_cookie ^ qword_18057C390))();
  UserDefaultLCID = GetUserDefaultLCID();
  return _crtDownlevelLCIDToLocaleName(UserDefaultLCID, a1, a2);
}
