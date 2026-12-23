size_t __cdecl mbstowcs(wchar_t *Dest, const char *Source, size_t MaxCount)
{
  __m128i *v3; // r9

  if ( dword_18054FEE4 != 0 )
    v3 = nullptr;
  else
    v3 = (__m128i *)&off_1804D7BE8;
  return mbstowcs_l_helper(Dest, (char *)Source, MaxCount, v3);
}
