int __cdecl fseek_nolock(FILE *Stream, int Offset, int Origin)
{
  int flag; // eax
  int v4; // esi
  int v5; // ebp
  int v8; // edi
  int v9; // eax
  int v10; // eax

  flag = Stream->_flag;
  v4 = Origin;
  v5 = Offset;
  if ( (flag & 0x83) != 0 )
  {
    v8 = 0;
    Stream->_flag = flag & 0xFFFFFFEF;
    if ( Origin == 1 )
    {
      v4 = 0;
      v5 = ftell_nolock(Stream) + Offset;
    }
    flush(Stream);
    v9 = Stream->_flag;
    if ( (v9 & 0x80u) == 0 )
    {
      if ( (v9 & 1) != 0 && (v9 & 8) != 0 && (v9 & 0x400) == 0 )
        Stream->_bufsiz = 512;
    }
    else
    {
      Stream->_flag = v9 & 0xFFFFFFFC;
    }
    v10 = fileno(Stream);
    LOBYTE(v8) = lseek(v10, v5, v4) != -1;
    return v8 - 1;
  }
  else
  {
    *errno() = 22;
    return -1;
  }
}
