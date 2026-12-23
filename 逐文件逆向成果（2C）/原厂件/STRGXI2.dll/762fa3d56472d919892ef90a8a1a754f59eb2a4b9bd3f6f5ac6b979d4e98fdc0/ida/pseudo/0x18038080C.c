int __cdecl vsprintf_s(char *const Buffer, const size_t BufferCount, const char *const Format, va_list ArgList)
{
  return vsprintf_s_l(Buffer, BufferCount, Format, nullptr, ArgList);
}
