int __stdcall __acrt_IsValidLocaleName(wchar_t *a1)
{
  int (__thiscall *IsValidLocaleName)(void *, wchar_t *); // eax
  LCID v3; // eax

  IsValidLocaleName = (int (__thiscall *)(void *, wchar_t *))try_get_IsValidLocaleName();
  if ( IsValidLocaleName != nullptr )
    return IsValidLocaleName(IsValidLocaleName, a1);
  v3 = __acrt_LocaleNameToLCID(a1, 0);
  return IsValidLocale(v3, 1u);
}
