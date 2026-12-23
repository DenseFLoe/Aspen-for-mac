size_t __cdecl _fwrite_nolock(const void *Buffer, size_t ElementSize, size_t ElementCount, FILE *Stream)
{
  int bufsiz; // ecx
  size_t v6; // esi
  char *v7; // edx
  char *base; // eax
  char *v9; // eax
  int v10; // eax
  unsigned int v11; // eax
  int v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // [esp-4h] [ebp-1Ch]
  char *v15; // [esp+10h] [ebp-8h]
  unsigned int v16; // [esp+10h] [ebp-8h]
  int v17; // [esp+14h] [ebp-4h]

  if ( ElementSize == 0 || ElementCount == 0 )
    return 0;
  if ( Stream == nullptr || Buffer == nullptr || ElementCount > 0xFFFFFFFF / ElementSize )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 0;
  }
  if ( (Stream->_flag & 0x4C0) != 0 )
    bufsiz = Stream->_bufsiz;
  else
    bufsiz = 4096;
  v17 = bufsiz;
  v6 = ElementCount * ElementSize;
  if ( ElementCount * ElementSize == 0 )
    return ElementCount;
  v7 = (char *)Buffer;
  while ( 1 )
  {
    if ( (Stream->_flag & 0xC0) != 0 )
    {
      base = Stream->_base;
      if ( base != nullptr )
      {
        if ( (int)base < 0 )
          goto LABEL_40;
        if ( (Stream->_flag & 1) != 0 )
          return (ElementCount * ElementSize - v6) / ElementSize;
        v9 = Stream->_base;
        v15 = v9;
        if ( v6 < (unsigned int)v9 )
        {
          v9 = (char *)v6;
          v15 = (char *)v6;
        }
        memmove(Stream->_ptr, v7, (size_t)v9);
        v10 = (int)v15;
        Stream->_base -= (unsigned int)v15;
        v6 -= (unsigned int)v15;
        Stream->_ptr += (unsigned int)v15;
        goto LABEL_33;
      }
    }
    if ( v6 >= bufsiz )
      break;
    if ( __acrt_stdio_flush_and_write_narrow_nolock(*v7, Stream) == -1 )
      return (ElementCount * ElementSize - v6) / ElementSize;
    bufsiz = Stream->_bufsiz;
    --v6;
    v17 = bufsiz;
    if ( bufsiz <= 0 )
    {
      bufsiz = 1;
      v17 = 1;
    }
    v10 = 1;
LABEL_38:
    v7 = (char *)Buffer + v10;
    Buffer = (char *)Buffer + v10;
    if ( v6 == 0 )
      return ElementCount;
  }
  if ( (Stream->_flag & 0xC0) != 0 )
  {
    if ( __acrt_stdio_flush_nolock(Stream) != 0 )
      return (ElementCount * ElementSize - v6) / ElementSize;
    bufsiz = v17;
  }
  v11 = v6;
  if ( bufsiz != 0 )
  {
    v11 = v6 - v6 % bufsiz;
    v16 = v11;
  }
  else
  {
    v16 = v6;
  }
  if ( v11 >= 0xFFFFFFFE )
  {
    v11 = 0xFFFFFFFE;
    v16 = 0xFFFFFFFE;
  }
  v14 = v11;
  v12 = _fileno(Stream);
  v13 = _write(v12, Buffer, v14);
  if ( v13 != -1 )
  {
    v10 = v16;
    if ( v13 <= v16 )
      v10 = v13;
    v6 -= v10;
    if ( v13 >= v16 )
    {
LABEL_33:
      bufsiz = v17;
      goto LABEL_38;
    }
  }
LABEL_40:
  _InterlockedOr(&Stream->_flag, 0x10u);
  return (ElementCount * ElementSize - v6) / ElementSize;
}
