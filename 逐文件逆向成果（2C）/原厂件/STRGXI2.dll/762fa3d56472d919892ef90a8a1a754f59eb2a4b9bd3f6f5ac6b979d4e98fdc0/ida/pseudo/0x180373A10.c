size_t __cdecl fwrite_nolock(const void *Buffer, size_t ElementSize, size_t ElementCount, FILE *Stream)
{
  char *v6; // r15
  unsigned __int64 v8; // rdx
  size_t v9; // rdi
  size_t v10; // rbp
  unsigned int bufsiz; // r12d
  size_t cnt; // r13
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // rcx
  size_t v17; // [rsp+60h] [rbp+18h]

  v17 = ElementCount;
  v6 = (char *)Buffer;
  if ( ElementSize == 0 || ElementCount == 0 )
    return 0;
  if ( Stream == nullptr
    || Buffer == nullptr
    || (v8 = 0xFFFFFFFFFFFFFFFFuLL % ElementSize, ElementCount > 0xFFFFFFFFFFFFFFFFuLL / ElementSize) )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0;
  }
  v9 = ElementCount * ElementSize;
  v10 = ElementCount * ElementSize;
  if ( (Stream->_flag & 0x10C) != 0 )
    bufsiz = Stream->_bufsiz;
  else
    bufsiz = 4096;
  if ( v9 != 0 )
  {
    do
    {
      if ( (Stream->_flag & 0x108) != 0 && (_DWORD)(cnt = (unsigned int)Stream->_cnt) != 0 )
      {
        if ( (cnt & 0x80000000) != 0LL )
          goto LABEL_28;
        if ( v10 < cnt )
          LODWORD(cnt) = v10;
        memmove(Stream->_ptr, v6, (unsigned int)cnt);
        Stream->_cnt -= cnt;
        Stream->_ptr += (unsigned int)cnt;
        v10 -= (unsigned int)cnt;
        v6 += (unsigned int)cnt;
      }
      else if ( v10 < bufsiz )
      {
        if ( flsbuf(*v6, Stream) == -1 )
          return (v9 - v10) / ElementSize;
        ++v6;
        --v10;
        bufsiz = 1;
        if ( Stream->_bufsiz > 0 )
          bufsiz = Stream->_bufsiz;
      }
      else
      {
        if ( (Stream->_flag & 0x108) != 0 && (unsigned int)flush(Stream, v8) != 0 )
          return (v9 - v10) / ElementSize;
        if ( bufsiz != 0 )
          v13 = v10 - v10 % bufsiz;
        else
          v13 = v10;
        v14 = fileno(Stream);
        v15 = write(v14, v6, v13);
        if ( v15 == -1 )
          goto LABEL_28;
        v16 = v15;
        if ( v15 > v13 )
          v16 = v13;
        v10 -= v16;
        v6 += v16;
        if ( v15 < v13 )
        {
LABEL_28:
          Stream->_flag |= 0x20u;
          return (v9 - v10) / ElementSize;
        }
      }
    }
    while ( v10 != 0 );
    return v17;
  }
  return ElementCount;
}
