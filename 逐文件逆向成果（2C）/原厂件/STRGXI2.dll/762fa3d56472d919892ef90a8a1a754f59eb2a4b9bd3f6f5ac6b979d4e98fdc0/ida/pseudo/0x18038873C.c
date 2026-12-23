unsigned __int64 __cdecl strtoui64_l_1(const char *String, char **EndPtr, int Radix, _locale_t Locale)
{
  return strtoxq((__m128i *)Locale, String, (const char **)EndPtr, Radix, 1);
}
