int __cdecl __acrt_stdio_flush_and_write_wide_nolock(unsigned __int16 Buf, FILE *Stream)
{
  return common_flush_and_write_nolock<wchar_t>(Buf, Stream);
}
