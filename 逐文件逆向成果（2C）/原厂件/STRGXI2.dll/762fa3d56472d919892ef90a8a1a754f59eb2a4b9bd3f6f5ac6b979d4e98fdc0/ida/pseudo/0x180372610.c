unsigned int __cdecl strtoul_l(const char *String, char **EndPtr, int Radix, _locale_t Locale)
{
  return strtoxl((__m128i *)Locale, String, (const char **)EndPtr, Radix, 1);
}
