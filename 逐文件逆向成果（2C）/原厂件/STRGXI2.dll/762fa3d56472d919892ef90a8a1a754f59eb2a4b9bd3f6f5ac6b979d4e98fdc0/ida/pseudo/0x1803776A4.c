int __cdecl vfprintf_l(FILE *const Stream, const char *const Format, const _locale_t Locale, va_list ArgList)
{
  return vfprintf_helper(output_l, Stream, Format, Locale, ArgList);
}
