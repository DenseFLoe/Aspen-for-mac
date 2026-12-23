__int64 __fastcall filwbuf(FILE *Stream)
{
  int v1; // esi
  unsigned __int8 v2; // bp
  int flag; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rbx
  _BYTE *v9; // rcx
  char *ptr; // rcx
  unsigned __int16 v11; // dx
  __int64 result; // rax

  v1 = 0;
  v2 = 0;
  if ( Stream == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0xFFFF;
  }
  flag = Stream->_flag;
  if ( (flag & 0x83) == 0 || (flag & 0x40) != 0 )
    return 0xFFFF;
  if ( (flag & 2) != 0 )
  {
    Stream->_flag = flag | 0x20;
    return 0xFFFF;
  }
  v5 = flag | 1;
  Stream->_flag = v5;
  if ( (v5 & 0x10C) != 0 )
  {
    if ( Stream->_cnt == 1 )
    {
      v1 = 1;
      v2 = *Stream->_ptr;
    }
    Stream->_ptr = Stream->_base;
  }
  else
  {
    getbuf((__int64)Stream);
  }
  v6 = fileno(Stream);
  v7 = read(v6, Stream->_base, Stream->_bufsiz);
  Stream->_cnt = v7;
  if ( (unsigned int)(v7 + 1) <= 2 )
  {
    Stream->_flag |= v7 != 0 ? 32 : 16;
    Stream->_cnt = 0;
    return 0xFFFF;
  }
  if ( (Stream->_flag & 0x82) == 0 )
  {
    if ( fileno(Stream) == -1 || fileno(Stream) == -2 )
    {
      v9 = &unk_1804D7D30;
    }
    else
    {
      v8 = (__int64)fileno(Stream) >> 5;
      v9 = (_BYTE *)(qword_18054FEF0[v8] + 88LL * (fileno(Stream) & 0x1F));
    }
    if ( (v9[8] & 0x82) == 0x82 )
      Stream->_flag |= 0x2000u;
  }
  if ( Stream->_bufsiz == 512 && (Stream->_flag & 8) != 0 && (Stream->_flag & 0x400) == 0 )
    Stream->_bufsiz = 4096;
  ptr = Stream->_ptr;
  if ( v1 != 0 )
  {
    v11 = v2 | ((unsigned __int8)*ptr << 8);
    --Stream->_cnt;
    Stream->_ptr = ptr + 1;
    return v11;
  }
  else
  {
    Stream->_cnt -= 2;
    result = *(unsigned __int16 *)ptr;
    Stream->_ptr = ptr + 2;
  }
  return result;
}
