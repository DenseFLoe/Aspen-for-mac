unsigned __int64 __cdecl wcstoui64(const wchar_t *String, wchar_t **EndPtr, int Radix)
{
  __m128i *v6; // rcx

  if ( dword_18054FEE4 != 0 )
    v6 = nullptr;
  else
    v6 = (__m128i *)&off_1804D7BE8;
  return wcstoxq(v6, String, (const wchar_t **)EndPtr, Radix, 1);
}
