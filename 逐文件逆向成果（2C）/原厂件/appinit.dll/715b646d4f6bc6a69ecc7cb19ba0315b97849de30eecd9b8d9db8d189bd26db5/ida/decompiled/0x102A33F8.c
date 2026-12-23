int __cdecl __stdio_common_vsprintf_s(
        unsigned __int64 Options,
        char *Buffer,
        size_t BufferCount,
        const char *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return common_vsprintf_s<char>(Options, Buffer, BufferCount, Format, Locale, ArgList);
}
