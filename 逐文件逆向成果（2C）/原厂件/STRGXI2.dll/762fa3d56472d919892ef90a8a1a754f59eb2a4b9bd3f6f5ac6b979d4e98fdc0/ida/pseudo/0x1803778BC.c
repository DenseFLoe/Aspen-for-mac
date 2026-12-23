int __cdecl vprintf(const char *const Format, va_list ArgList)
{
  return vscprintf_helper(output_l, Format, 0, ArgList);
}
