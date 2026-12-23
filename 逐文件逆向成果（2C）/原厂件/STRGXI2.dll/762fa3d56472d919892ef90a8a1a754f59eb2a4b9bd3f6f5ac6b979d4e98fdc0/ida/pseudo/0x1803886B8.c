unsigned __int64 __cdecl strtoui64(const char *String, char **EndPtr, int Radix)
{
  __m128i *v6; // rcx

  if ( dword_18054FEE4 != 0 )
    v6 = nullptr;
  else
    v6 = (__m128i *)&off_1804D7BE8;
  return strtoxq(v6, String, (const char **)EndPtr, Radix, 1);
}
