size_t __cdecl fread_nolock_s(void *Buffer, size_t BufferSize, size_t ElementSize, size_t ElementCount, FILE *Stream)
{
  _BYTE *v8; // r15
  rsize_t v9; // r13
  size_t v11; // rbx
  size_t v12; // rsi
  unsigned int bufsiz; // ecx
  size_t cnt; // r15
  __int64 v15; // rax
  _BYTE *v16; // r15
  int v17; // r15d
  unsigned __int64 v18; // rdx
  unsigned int v19; // r15d
  unsigned int v20; // eax
  __int64 v21; // r8
  int v22; // eax
  unsigned int v23; // [rsp+60h] [rbp+8h]
  _BYTE *Destination; // [rsp+68h] [rbp+10h]
  size_t v25; // [rsp+78h] [rbp+20h]

  v25 = ElementCount;
  v8 = Buffer;
  Destination = Buffer;
  v9 = BufferSize;
  if ( ElementSize == 0 || ElementCount == 0 )
    return 0;
  if ( Buffer != nullptr )
  {
    if ( Stream != nullptr && ElementCount <= 0xFFFFFFFFFFFFFFFFuLL / ElementSize )
      goto LABEL_13;
    if ( BufferSize != -1 )
    {
      memset(Buffer, 0, BufferSize);
      ElementCount = v25;
    }
    if ( Stream != nullptr && ElementCount <= 0xFFFFFFFFFFFFFFFFuLL / ElementSize )
    {
LABEL_13:
      v11 = ElementCount * ElementSize;
      v12 = ElementCount * ElementSize;
      if ( (Stream->_flag & 0x10C) != 0 )
        bufsiz = Stream->_bufsiz;
      else
        bufsiz = 4096;
      v23 = bufsiz;
      if ( v11 == 0 )
        return ElementCount;
      while ( (Stream->_flag & 0x10C) != 0 )
      {
        cnt = Stream->_cnt;
        if ( (_DWORD)cnt == 0 )
        {
          v8 = Destination;
          break;
        }
        if ( (cnt & 0x80000000) != 0LL )
          goto LABEL_47;
        if ( v12 < cnt )
          LODWORD(cnt) = v12;
        if ( (unsigned int)cnt > v9 )
          goto LABEL_44;
        memcpy_s(Destination, v9, Stream->_ptr, (unsigned int)cnt);
        Stream->_cnt -= cnt;
        v15 = (unsigned int)cnt;
        v16 = Destination;
        v12 -= v15;
        Stream->_ptr += v15;
LABEL_24:
        bufsiz = v23;
        v8 = &v16[v15];
        v9 -= v15;
LABEL_41:
        Destination = v8;
        if ( v12 == 0 )
          return v25;
      }
      if ( v12 >= bufsiz )
      {
        if ( bufsiz != 0 )
        {
          if ( v12 <= 0x7FFFFFFF )
          {
            v17 = v12;
            v18 = v12 % bufsiz;
          }
          else
          {
            v17 = 0x7FFFFFFF;
            LODWORD(v18) = 0x7FFFFFFF % bufsiz;
          }
          v19 = v17 - v18;
        }
        else
        {
          v19 = v12;
          if ( v12 > 0x7FFFFFFF )
            v19 = 0x7FFFFFFF;
        }
        if ( v19 > v9 )
          goto LABEL_44;
        v20 = fileno(Stream);
        v21 = v19;
        v16 = Destination;
        LODWORD(v15) = read_nolock(v20, Destination, v21);
        if ( (_DWORD)v15 == 0 )
        {
          Stream->_flag |= 0x10u;
          return (v11 - v12) / ElementSize;
        }
        if ( (_DWORD)v15 == -1 )
        {
LABEL_47:
          Stream->_flag |= 0x20u;
          return (v11 - v12) / ElementSize;
        }
        v15 = (unsigned int)v15;
        v12 -= (unsigned int)v15;
        goto LABEL_24;
      }
      v22 = filbuf(Stream);
      if ( v22 == -1 )
        return (v11 - v12) / ElementSize;
      if ( v9 != 0 )
      {
        *v8 = v22;
        bufsiz = Stream->_bufsiz;
        --v12;
        ++v8;
        --v9;
        v23 = bufsiz;
        goto LABEL_41;
      }
LABEL_44:
      if ( BufferSize != -1 )
        memset(Buffer, 0, BufferSize);
      *errno() = 34;
LABEL_5:
      invalid_parameter_noinfo();
      return 0;
    }
  }
  *errno() = 22;
  goto LABEL_5;
}
