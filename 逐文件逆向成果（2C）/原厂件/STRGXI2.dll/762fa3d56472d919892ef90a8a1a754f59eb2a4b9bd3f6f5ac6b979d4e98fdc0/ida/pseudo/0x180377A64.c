int __cdecl vsprintf(char *const Buffer, const char *const Format, va_list ArgList)
{
  return vsprintf_l(Buffer, Format, nullptr, ArgList);
}
