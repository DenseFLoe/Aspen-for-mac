int __cdecl common_ftell_read_mode_nolock(FILE *Stream, __int64 Offset, __int64 a3)
{
  int v3; // esi
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // kr10_8
  int v8; // ecx
  int v9; // ebx
  __int64 bufsiz; // rax
  __int64 v11; // kr18_8
  __int64 v12; // rax
  __int64 v14; // [esp-10h] [ebp-3Ch]
  __int64 v15; // [esp-8h] [ebp-34h]
  int v16; // [esp+10h] [ebp-1Ch]
  int v17; // [esp+14h] [ebp-18h]
  int v18; // [esp+18h] [ebp-14h]
  enum __crt_lowio_text_mode v19; // [esp+1Ch] [ebp-10h]
  char *base; // [esp+20h] [ebp-Ch]
  __int64 v21; // [esp+20h] [ebp-Ch]
  int v22; // [esp+24h] [ebp-8h]

  v3 = _fileno(Stream);
  v18 = 2;
  v4 = 1;
  v16 = (int)*(&__pioinfo + (v3 >> 6));
  v17 = 56 * (v3 & 0x3F);
  LOBYTE(v19) = *(_BYTE *)(v17 + v16 + 41);
  if ( (_BYTE)v19 != 1 )
    v18 = 1;
  base = Stream->_base;
  if ( base != nullptr )
  {
    v6 = (int)base;
    LODWORD(v21) = &base[(unsigned int)&Stream->_ptr[-Stream->_cnt]];
    v7 = (__int64)&Stream->_ptr[__PAIR64__(HIDWORD(v6), Stream->_base) - Stream->_cnt];
    HIDWORD(v21) = HIDWORD(v7);
    v8 = v21;
    if ( *(char *)(v17 + v16 + 40) >= 0 )
    {
      v9 = v18;
      v15 = (unsigned int)v18;
      HIDWORD(v14) = HIDWORD(v7);
LABEL_29:
      LODWORD(v14) = v8;
      return Offset + a3 / (unsigned int)v9 - v14 / v15;
    }
    if ( _lseeki64(v3, 0, 2) == Offset )
    {
      v11 = v21 + count_newline_bytes((const char *const)Stream->_cnt, (const char *const)(Stream->_cnt + v21), v19);
      HIDWORD(bufsiz) = HIDWORD(v11);
      v8 = v11;
      if ( (Stream->_flag & 0x20) == 0 )
      {
LABEL_28:
        v9 = v18;
        v15 = (unsigned int)v18;
        HIDWORD(v14) = HIDWORD(bufsiz);
        goto LABEL_29;
      }
      if ( (_BYTE)v19 == 1 || (_BYTE)v19 == 2 )
        v4 = 2;
    }
    else
    {
      v12 = _lseeki64(v3, Offset, 0);
      if ( (HIDWORD(v12) & (unsigned int)v12) == 0xFFFFFFFF )
      {
        LODWORD(v5) = -1;
        return v5;
      }
      if ( SHIDWORD(v7) > 0
        || (v22 = 512, v7 >= 0) && (unsigned int)v21 > 0x200
        || (Stream->_flag & 0x40) == 0
        || (Stream->_flag & 0x100) != 0 )
      {
        bufsiz = Stream->_bufsiz;
        v22 = Stream->_bufsiz;
      }
      else
      {
        HIDWORD(bufsiz) = 0;
      }
      if ( (*((_BYTE *)&(*(&__pioinfo + (v3 >> 6)))[1].LockSemaphore + v17) & 4) == 0 )
      {
        v8 = v22;
        goto LABEL_28;
      }
      if ( (_BYTE)v19 == 1 || (_BYTE)v19 == 2 )
        v4 = 2;
      v8 = v22;
    }
    HIDWORD(bufsiz) = ((unsigned int)v4 + __PAIR64__(HIDWORD(bufsiz), v8)) >> 32;
    v8 += v4;
    goto LABEL_28;
  }
  LODWORD(v5) = Offset;
  return v5;
}
