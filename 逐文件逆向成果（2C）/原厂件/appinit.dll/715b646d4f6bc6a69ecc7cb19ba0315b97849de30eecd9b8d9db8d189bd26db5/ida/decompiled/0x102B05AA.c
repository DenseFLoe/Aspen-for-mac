int __cdecl __stdio_common_vsscanf(
        unsigned __int64 Options,
        const char *Buffer,
        size_t BufferCount,
        const char *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return common_vsscanf<char>(Options, (char *)Buffer, BufferCount, (char *)Format, Locale, ArgList);
}
