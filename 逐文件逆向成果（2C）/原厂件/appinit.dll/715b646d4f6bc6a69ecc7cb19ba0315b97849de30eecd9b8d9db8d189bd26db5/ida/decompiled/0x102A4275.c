size_t __cdecl _fread_nolock_s(void *Buffer, size_t BufferSize, size_t ElementSize, size_t ElementCount, FILE *Stream)
{
  FILE *v6; // edx
  size_t v7; // ebx
  size_t v8; // edi
  size_t v9; // ecx
  rsize_t base; // ebx
  char *cnt; // eax
  int v12; // eax
  int nolock; // eax
  int narrow_nolock; // eax
  size_t v15; // edi
  int v16; // [esp-4h] [ebp-24h]
  int *p_flag; // [esp+Ch] [ebp-14h]
  unsigned int bufsiz; // [esp+10h] [ebp-10h]
  _BYTE *Destination; // [esp+14h] [ebp-Ch]
  rsize_t DestinationSize; // [esp+18h] [ebp-8h]
  size_t v21; // [esp+1Ch] [ebp-4h]

  if ( ElementSize == 0 || ElementCount == 0 )
    return 0;
  if ( Buffer != nullptr )
  {
    if ( Stream != nullptr && ElementCount <= 0xFFFFFFFF / ElementSize )
      goto LABEL_13;
    if ( BufferSize != -1 )
      memset(Buffer, 0, BufferSize);
    if ( Stream != nullptr && ElementCount <= 0xFFFFFFFF / ElementSize )
    {
LABEL_13:
      v6 = Stream;
      p_flag = &Stream->_flag;
      if ( (Stream->_flag & 0x4C0) != 0 )
        bufsiz = Stream->_bufsiz;
      else
        bufsiz = 4096;
      v7 = BufferSize;
      v8 = ElementCount * ElementSize;
      Destination = Buffer;
      DestinationSize = BufferSize;
      v9 = ElementCount * ElementSize;
      v21 = ElementCount * ElementSize;
      if ( ElementCount * ElementSize == 0 )
        return ElementCount;
      while ( 1 )
      {
        if ( (v6->_flag & 0x4C0) != 0 )
        {
          base = (rsize_t)v6->_base;
          if ( base != 0 )
          {
            if ( (base & 0x80000000) != 0 )
              goto LABEL_42;
            if ( v9 < base )
              base = v9;
            if ( base > DestinationSize )
              goto LABEL_39;
            memcpy_s(Destination, DestinationSize, v6->_ptr, base);
            v6 = Stream;
            v9 = v21 - base;
            Stream->_base -= base;
            Stream->_ptr += base;
            DestinationSize -= base;
            goto LABEL_37;
          }
          v7 = DestinationSize;
        }
        if ( v9 < bufsiz )
          break;
        if ( v9 > 0x7FFFFFFF )
          v9 = 0x7FFFFFFF;
        if ( bufsiz != 0 )
        {
          v9 -= v9 % bufsiz;
          v6 = Stream;
        }
        if ( v9 > v7 )
          goto LABEL_39;
        cnt = (char *)v6->_cnt;
        v6->_base = nullptr;
        v16 = v9;
        v6->_ptr = cnt;
        v12 = _fileno(v6);
        nolock = _read_nolock(v12, (LPWSTR)Destination, v16);
        base = nolock;
        if ( nolock == 0 )
        {
          _InterlockedOr(p_flag, 8u);
LABEL_44:
          v15 = v8 - v21;
          return v15 / ElementSize;
        }
        v9 = v21;
        if ( nolock < 0 )
        {
LABEL_42:
          _InterlockedOr(p_flag, 0x10u);
          v15 = v8 - v9;
          return v15 / ElementSize;
        }
        v6 = Stream;
        v9 = v21 - nolock;
        DestinationSize -= nolock;
LABEL_37:
        Destination += base;
        v21 = v9;
        if ( v9 == 0 )
          return ElementCount;
        v7 = DestinationSize;
      }
      narrow_nolock = __acrt_stdio_refill_and_read_narrow_nolock(v6);
      if ( narrow_nolock == -1 )
        goto LABEL_44;
      if ( v7 != 0 )
      {
        v6 = Stream;
        *Destination = narrow_nolock;
        v9 = v21 - 1;
        bufsiz = Stream->_bufsiz;
        DestinationSize = v7 - 1;
        base = 1;
        goto LABEL_37;
      }
LABEL_39:
      if ( BufferSize != -1 )
        memset(Buffer, 0, BufferSize);
      *_errno() = 34;
LABEL_5:
      _invalid_parameter_noinfo();
      return 0;
    }
  }
  *_errno() = 22;
  goto LABEL_5;
}
