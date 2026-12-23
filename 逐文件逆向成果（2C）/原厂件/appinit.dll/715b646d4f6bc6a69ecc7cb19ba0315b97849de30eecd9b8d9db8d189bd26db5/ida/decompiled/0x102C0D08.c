int __stdcall __acrt_GetUserDefaultLocaleName(wchar_t *Destination, rsize_t SizeInWords)
{
  int (__thiscall *UserDefaultLocaleName)(void *, wchar_t *, rsize_t); // eax
  LCID UserDefaultLCID; // eax

  UserDefaultLocaleName = (int (__thiscall *)(void *, wchar_t *, rsize_t))try_get_GetUserDefaultLocaleName();
  if ( UserDefaultLocaleName != nullptr )
    return UserDefaultLocaleName(UserDefaultLocaleName, Destination, SizeInWords);
  UserDefaultLCID = GetUserDefaultLCID();
  return __acrt_LCIDToLocaleName(UserDefaultLCID, Destination, SizeInWords, 0);
}
