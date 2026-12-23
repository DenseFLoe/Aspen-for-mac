int __stdcall __acrt_LocaleNameToLCID(wchar_t *a1, int a2)
{
  int (__thiscall *LocaleNameToLCID)(void *, wchar_t *, int); // eax

  LocaleNameToLCID = (int (__thiscall *)(void *, wchar_t *, int))try_get_LocaleNameToLCID();
  if ( LocaleNameToLCID != nullptr )
    return LocaleNameToLCID(LocaleNameToLCID, a1, a2);
  else
    return __acrt_DownlevelLocaleNameToLCID(a1);
}
