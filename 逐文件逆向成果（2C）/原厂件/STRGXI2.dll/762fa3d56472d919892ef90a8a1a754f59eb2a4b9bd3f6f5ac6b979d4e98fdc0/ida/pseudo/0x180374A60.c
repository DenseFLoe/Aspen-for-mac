int __cdecl setvbuf(FILE *Stream, char *Buffer, int Mode, size_t Size)
{
  char v4; // r15
  int v7; // edi
  size_t v8; // rsi
  int flag; // eax

  v4 = Mode;
  v7 = 0;
  if ( Stream != nullptr
    && (Mode & 0xFFFFFFBB) == 0
    && Mode != 68
    && ((Mode & 0xFFFFFFBF) != 0 || Size - 2 <= 0x7FFFFFFD) )
  {
    v8 = Size & 0xFFFFFFFFFFFFFFFEuLL;
    lock_file(Stream);
    flush(Stream);
    freebuf(Stream);
    Stream->_flag &= 0xFFFFC2F3;
    flag = Stream->_flag;
    if ( (v4 & 4) != 0 )
    {
      Stream->_flag = flag | 4;
      Buffer = (char *)&Stream->_charbuf;
      LODWORD(v8) = 2;
    }
    else if ( Buffer != nullptr )
    {
      Stream->_flag = flag | 0x500;
    }
    else
    {
      Buffer = (char *)malloc_crt(v8);
      if ( Buffer == nullptr )
      {
        ++dword_18054F548;
        v7 = -1;
$done$27:
        unlock_file(Stream);
        return v7;
      }
      Stream->_flag |= 0x408u;
    }
    Stream->_bufsiz = v8;
    Stream->_base = Buffer;
    Stream->_ptr = Buffer;
    Stream->_cnt = 0;
    goto $done$27;
  }
  *errno() = 22;
  invalid_parameter_noinfo();
  return -1;
}
