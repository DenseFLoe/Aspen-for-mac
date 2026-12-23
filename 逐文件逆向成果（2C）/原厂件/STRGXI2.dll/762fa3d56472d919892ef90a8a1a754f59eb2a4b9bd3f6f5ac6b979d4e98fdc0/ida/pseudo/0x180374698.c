int __cdecl fseeki64_nolock(FILE *Stream, __int64 Offset, int Origin)
{
  int flag; // eax
  int v4; // edi
  __int64 v5; // rbp
  int v7; // esi
  int v8; // eax
  int v9; // eax

  flag = Stream->_flag;
  v4 = Origin;
  v5 = Offset;
  if ( (flag & 0x83) != 0 && (unsigned int)Origin <= 2 )
  {
    v7 = 0;
    Stream->_flag = flag & 0xFFFFFFEF;
    if ( Origin == 1 )
    {
      v4 = 0;
      v5 = ftelli64_nolock(Stream) + Offset;
    }
    flush(Stream);
    v8 = Stream->_flag;
    if ( (v8 & 0x80u) == 0 )
    {
      if ( (v8 & 1) != 0 && (v8 & 8) != 0 && (v8 & 0x400) == 0 )
        Stream->_bufsiz = 512;
    }
    else
    {
      Stream->_flag = v8 & 0xFFFFFFFC;
    }
    v9 = fileno(Stream);
    LOBYTE(v7) = lseeki64(v9, v5, v4) != -1;
    return v7 - 1;
  }
  else
  {
    *errno() = 22;
    return -1;
  }
}
