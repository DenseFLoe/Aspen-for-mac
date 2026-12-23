int __cdecl iswcsymf_l_0(wint_t C, _locale_t Locale)
{
  int v3; // eax
  int v4; // edx

  v3 = iswctype(C, 0x103u);
  v4 = 0;
  if ( v3 != 0 || C == 95 )
    return 1;
  return v4;
}
