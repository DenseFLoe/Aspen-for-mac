int __cdecl common_flush_and_write_nolock<wchar_t>(unsigned __int16 Buf, FILE *Stream)
{
  FILE *v2; // eax
  char v4; // al
  bool v5; // zf

  _fileno(Stream);
  if ( (Stream->_flag & 6) == 0 )
  {
    *_errno() = 9;
LABEL_3:
    v2 = Stream;
LABEL_4:
    _InterlockedOr(&v2->_flag, 0x10u);
    return 0xFFFF;
  }
  if ( (Stream->_flag & 0x1000) != 0 )
  {
    *_errno() = 34;
    goto LABEL_3;
  }
  if ( (Stream->_flag & 1) != 0 )
  {
    v4 = stream_is_at_end_of_file_nolock(Stream);
    Stream->_base = nullptr;
    v5 = v4 == 0;
    v2 = Stream;
    if ( v5 )
      goto LABEL_4;
    Stream->_ptr = (char *)Stream->_cnt;
    _InterlockedAnd(&Stream->_flag, 0xFFFFFFFE);
  }
  _InterlockedOr(&Stream->_flag, 2u);
  _InterlockedAnd(&Stream->_flag, 0xFFFFFFF7);
  Stream->_base = nullptr;
  if ( (Stream->_flag & 0x4C0) == 0 && !__acrt_should_use_temporary_buffer(Stream) )
    __acrt_stdio_allocate_buffer_nolock(Stream);
  if ( (unsigned __int8)write_buffer_nolock<wchar_t>(Buf, Stream) != 0 )
    return Buf;
  _InterlockedOr(&Stream->_flag, 0x10u);
  return 0xFFFF;
}
