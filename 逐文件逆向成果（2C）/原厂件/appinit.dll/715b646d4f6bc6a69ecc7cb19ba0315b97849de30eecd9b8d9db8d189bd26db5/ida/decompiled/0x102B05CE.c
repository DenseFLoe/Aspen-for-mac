int __cdecl __stdio_common_vswscanf(
        unsigned __int64 Options,
        const wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return common_vsscanf<wchar_t>(Options, (wchar_t *)Buffer, BufferCount, (wchar_t *)Format, Locale, ArgList);
}
