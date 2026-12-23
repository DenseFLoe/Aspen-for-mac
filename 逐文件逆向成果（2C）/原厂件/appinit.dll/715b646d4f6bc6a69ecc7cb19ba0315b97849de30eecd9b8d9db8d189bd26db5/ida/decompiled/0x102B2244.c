int __cdecl common_ftell_nolock<__int64>(FILE *Stream)
{
  int v2; // eax
  int v3; // edi
  __int64 v4; // rax
  FILE *v6; // esi
  unsigned int v7; // ecx
  unsigned int Offset; // [esp+0h] [ebp-14h]
  int Offset_4; // [esp+4h] [ebp-10h]
  int v10; // [esp+8h] [ebp-Ch]
  unsigned int v11; // [esp+Ch] [ebp-8h]
  enum __crt_lowio_text_mode v12; // [esp+10h] [ebp-4h]
  __int64 v13; // 0:edi.4,4:ebx.4

  if ( Stream == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return -1;
  }
  v2 = _fileno(Stream);
  v3 = v2;
  if ( (int)Stream->_base < 0 )
    Stream->_base = nullptr;
  v4 = _lseeki64(v2, 0, 1);
  v11 = HIDWORD(v4);
  Offset = v4;
  if ( v4 < 0 )
    return -1;
  if ( (Stream->_flag & 0xC0) == 0 )
    return v4 - (unsigned int)Stream->_base;
  v10 = v3 >> 6;
  Offset_4 = 56 * (v3 & 0x3F);
  LOBYTE(v12) = *((_BYTE *)&(*(&__pioinfo + (v3 >> 6)))[1].LockSemaphore + Offset_4 + 1);
  v13 = (__int64)&Stream->_ptr[-Stream->_cnt];
  if ( (Stream->_flag & 3) == 0 )
  {
    if ( (Stream->_flag & 4) != 0 )
      goto LABEL_17;
    *_errno() = 22;
    return -1;
  }
  if ( (_BYTE)v12 == 1 && (*((_BYTE *)&(*(&__pioinfo + v10))[1].SpinCount + Offset_4 + 1) & 2) != 0 )
    return common_ftell_translated_utf8_nolock(Stream, v4);
  if ( *((char *)&(*(&__pioinfo + v10))[1].LockSemaphore + Offset_4) < 0 )
  {
    v6 = Stream;
    v13 += count_newline_bytes((const char *const)Stream->_cnt, Stream->_ptr, v12);
    goto LABEL_18;
  }
LABEL_17:
  v6 = Stream;
LABEL_18:
  v7 = Offset;
  if ( (v11 | Offset) != 0 )
  {
    if ( (v6->_flag & 1) != 0 )
      return common_ftell_read_mode_nolock(Stream, __SPAIR64__(v11, Offset), v13, SHIDWORD(v13));
    if ( (_BYTE)v12 == 1 )
    {
      v7 = Offset;
      LODWORD(v13) = v13 / 2;
    }
    LODWORD(v13) = v7 + v13;
  }
  return v13;
}
