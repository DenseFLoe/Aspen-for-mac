char *__cdecl strupr_l(char *String, _locale_t Locale)
{
  strupr_s_l(String, 0xFFFFFFFFFFFFFFFFuLL, Locale);
  return String;
}
