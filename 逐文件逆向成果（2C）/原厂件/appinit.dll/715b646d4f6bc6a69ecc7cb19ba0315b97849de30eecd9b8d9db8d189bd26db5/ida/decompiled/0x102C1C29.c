int __cdecl __acrt_stdio_flush_and_write_narrow_nolock(unsigned __int8 Buf, FILE *Stream)
{
  return common_flush_and_write_nolock<char>(Buf, Stream);
}
