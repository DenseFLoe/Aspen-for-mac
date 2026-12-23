int __cdecl vfprintf_s_l(FILE *const Stream, const char *const Format, const _locale_t Locale, va_list ArgList)
{
  return vfprintf_helper(output_s_l, Stream, Format, Locale, ArgList);
}
