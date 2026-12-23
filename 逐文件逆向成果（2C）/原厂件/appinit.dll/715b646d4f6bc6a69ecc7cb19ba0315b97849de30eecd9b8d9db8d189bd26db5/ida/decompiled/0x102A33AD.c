int __cdecl __stdio_common_vsnwprintf_s(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        size_t MaxCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return common_vsnprintf_s<wchar_t>(Options, Buffer, BufferCount, MaxCount, Format, Locale, ArgList);
}
