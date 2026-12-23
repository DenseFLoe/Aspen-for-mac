int __cdecl _fputc_nolock(int Character, FILE *Stream)
{
  if ( (int)--Stream->_base < 0 )
    return __acrt_stdio_flush_and_write_narrow_nolock(Character, Stream);
  *Stream->_ptr++ = Character;
  return (unsigned __int8)Character;
}
