char __cdecl write_buffer_nolock<char>(char Buf, FILE *Stream)
{
  int v2; // edx
  int v3; // edi
  int cnt; // eax
  char *v5; // esi
  char *v7; // eax
  __int64 v8; // rax

  v2 = _fileno(Stream);
  if ( (Stream->_flag & 0xC0) == 0 )
    return _write(v2, &Buf, 1u) == 1;
  v3 = 0;
  cnt = Stream->_cnt;
  v5 = &Stream->_ptr[-cnt];
  Stream->_ptr = (char *)(cnt + 1);
  Stream->_base = (char *)(Stream->_bufsiz - 1);
  if ( (int)v5 > 0 )
  {
    v3 = _write(v2, (const void *)Stream->_cnt, (unsigned int)v5);
LABEL_4:
    *(_BYTE *)Stream->_cnt = Buf;
    return v3 == (_DWORD)v5;
  }
  if ( v2 == -1 || v2 == -2 )
    v7 = (char *)&__badioinfo;
  else
    v7 = (char *)*(&__pioinfo + (v2 >> 6)) + 56 * (v2 & 0x3F);
  if ( (v7[40] & 0x20) == 0 )
    goto LABEL_4;
  v8 = _lseeki64(v2, 0, 2);
  if ( (HIDWORD(v8) & (unsigned int)v8) != 0xFFFFFFFF )
    goto LABEL_4;
  _InterlockedOr(&Stream->_flag, 0x10u);
  return 1;
}
