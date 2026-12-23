char *__cdecl strlwr_l(char *String, _locale_t Locale)
{
  strlwr_s_l(String, 0xFFFFFFFFFFFFFFFFuLL, Locale);
  return String;
}
