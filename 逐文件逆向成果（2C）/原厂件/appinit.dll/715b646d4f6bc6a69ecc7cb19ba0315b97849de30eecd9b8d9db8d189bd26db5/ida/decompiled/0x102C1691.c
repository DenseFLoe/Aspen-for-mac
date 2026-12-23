int __cdecl common_refill_and_read_nolock<char>(FILE *Stream)
{
  int v2; // eax
  char *base; // edx
  int v4; // edi
  char *v5; // eax
  FILE *v6; // eax
  char *ptr; // ecx
  unsigned __int8 v8; // dl
  void *cnt; // [esp-Ch] [ebp-10h]
  unsigned int bufsiz; // [esp-8h] [ebp-Ch]

  if ( Stream == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
  if ( (Stream->_flag & 0x2000) == 0 || (Stream->_flag & 0x1000) != 0 )
    return -1;
  if ( (Stream->_flag & 2) != 0 )
  {
    _InterlockedOr(&Stream->_flag, 0x10u);
    return -1;
  }
  _InterlockedOr(&Stream->_flag, 1u);
  if ( (Stream->_flag & 0x4C0) == 0 )
    __acrt_stdio_allocate_buffer_nolock(Stream);
  Stream->_ptr = (char *)Stream->_cnt;
  bufsiz = Stream->_bufsiz;
  cnt = (void *)Stream->_cnt;
  v2 = _fileno(Stream);
  Stream->_base = (char *)_read(v2, cnt, bufsiz);
  base = Stream->_base;
  if ( base == nullptr || base == (char *)-1 )
  {
    _InterlockedOr(&Stream->_flag, 8 * (base != nullptr) + 8);
    Stream->_base = nullptr;
    return -1;
  }
  if ( (Stream->_flag & 6) == 0 )
  {
    if ( _fileno(Stream) == -1 || _fileno(Stream) == -2 )
    {
      v5 = (char *)&__badioinfo;
    }
    else
    {
      v4 = _fileno(Stream) >> 6;
      v5 = (char *)*(&__pioinfo + v4) + 56 * (_fileno(Stream) & 0x3F);
    }
    if ( (v5[40] & 0x82) == 0x82 )
      _InterlockedOr(&Stream->_flag, 0x20u);
  }
  v6 = Stream;
  if ( Stream->_bufsiz == 512 )
  {
    if ( (Stream->_flag & 0x40) != 0 && (Stream->_flag & 0x100) == 0 )
      Stream->_bufsiz = 4096;
    v6 = Stream;
  }
  ptr = v6->_ptr;
  --v6->_base;
  v8 = *ptr;
  v6->_ptr = ptr + 1;
  return v8;
}
