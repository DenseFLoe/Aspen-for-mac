int __cdecl __stdio_common_vswprintf_s(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return common_vsprintf_s<wchar_t>(Options, Buffer, BufferCount, Format, Locale, ArgList);
}
