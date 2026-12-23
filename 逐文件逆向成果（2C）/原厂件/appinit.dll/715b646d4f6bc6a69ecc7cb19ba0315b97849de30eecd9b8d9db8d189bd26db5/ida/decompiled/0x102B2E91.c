wint_t __cdecl _towlower_internal(wint_t C, _locale_t Locale)
{
  wint_t result; // ax

  LOBYTE(result) = C;
  if ( C >= 0x100u )
    return _towlower_l(C, Locale);
  if ( (_wctype[(unsigned __int8)C] & 1) != 0 )
    LOBYTE(result) = *(_BYTE *)((unsigned __int8)C + *((_DWORD *)Locale->locinfo + 37));
  return (unsigned __int8)result;
}
