int __cdecl vfprintf_p(FILE *const Stream, const char *const Format, va_list ArgList)
{
  return vfprintf_helper(output_p_l, Stream, Format, 0, ArgList);
}
