int __cdecl filbuf(FILE *File)
{
  int flag; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  __int64 v6; // rbx
  _BYTE *v7; // rcx
  char *ptr; // rcx
  int result; // eax

  if ( File == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
  flag = File->_flag;
  if ( (flag & 0x83) == 0 || (flag & 0x40) != 0 )
    return -1;
  if ( (flag & 2) != 0 )
  {
    File->_flag = flag | 0x20;
    return -1;
  }
  v3 = flag | 1;
  File->_flag = v3;
  if ( (v3 & 0x10C) != 0 )
    File->_ptr = File->_base;
  else
    getbuf(File);
  v4 = fileno(File);
  v5 = read(v4, File->_base, File->_bufsiz);
  File->_cnt = v5;
  if ( (unsigned int)(v5 + 1) <= 1 )
  {
    File->_flag |= v5 != 0 ? 32 : 16;
    File->_cnt = 0;
    return -1;
  }
  if ( (File->_flag & 0x82) == 0 )
  {
    if ( fileno(File) == -1 || fileno(File) == -2 )
    {
      v7 = &unk_1804D7D30;
    }
    else
    {
      v6 = (__int64)fileno(File) >> 5;
      v7 = (_BYTE *)(qword_18054FEF0[v6] + 88LL * (fileno(File) & 0x1F));
    }
    if ( (v7[8] & 0x82) == 0x82 )
      File->_flag |= 0x2000u;
  }
  if ( File->_bufsiz == 512 && (File->_flag & 8) != 0 && (File->_flag & 0x400) == 0 )
    File->_bufsiz = 4096;
  ptr = File->_ptr;
  --File->_cnt;
  result = (unsigned __int8)*ptr;
  File->_ptr = ptr + 1;
  return result;
}
