int __cdecl vfprintf(FILE *const Stream, const char *const Format, va_list ArgList)
{
  return vfprintf_helper(output_l, Stream, Format, 0, ArgList);
}
