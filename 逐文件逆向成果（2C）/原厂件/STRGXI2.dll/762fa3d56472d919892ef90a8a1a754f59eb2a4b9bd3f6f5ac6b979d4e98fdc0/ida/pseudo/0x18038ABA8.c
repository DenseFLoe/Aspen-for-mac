int __cdecl flsbuf(int Ch, FILE *File)
{
  int v3; // eax
  int flag; // ecx
  __int64 v5; // rsi
  int v7; // edi
  int v8; // eax
  unsigned int v9; // eax
  char *base; // rdx
  signed int v11; // ebp
  _BYTE *v12; // rdx
  int Buf; // [rsp+30h] [rbp+8h] BYREF

  Buf = Ch;
  v3 = fileno(File);
  flag = File->_flag;
  v5 = v3;
  if ( (flag & 0x82) == 0 )
  {
    *errno() = 9;
    goto LABEL_3;
  }
  if ( (flag & 0x40) != 0 )
  {
    *errno() = 34;
    goto LABEL_3;
  }
  v7 = 0;
  if ( (flag & 1) != 0 )
  {
    File->_cnt = 0;
    if ( (flag & 0x10) == 0 )
    {
      File->_flag = flag | 0x20;
      return -1;
    }
    File->_ptr = File->_base;
    File->_flag = flag & 0xFFFFFFFE;
  }
  v8 = File->_flag;
  File->_cnt = 0;
  v9 = v8 & 0xFFFFFFED | 2;
  File->_flag = v9;
  if ( (v9 & 0x10C) == 0
    && (File != (FILE *)(sub_180374DA8() + 6) && File != (FILE *)(sub_180374DA8() + 12) || isatty(v5) == 0) )
  {
    getbuf(File);
  }
  if ( (File->_flag & 0x108) != 0 )
  {
    base = File->_base;
    v11 = LODWORD(File->_ptr) - LODWORD(File->_base);
    File->_ptr = base + 1;
    File->_cnt = File->_bufsiz - 1;
    if ( v11 <= 0 )
    {
      if ( (unsigned int)(v5 + 2) <= 1 )
        v12 = &unk_1804D7D30;
      else
        v12 = (_BYTE *)(qword_18054FEF0[v5 >> 5] + 88 * (v5 & 0x1F));
      if ( (v12[8] & 0x20) != 0 && lseeki64(v5, 0, 2) == -1 )
        goto LABEL_3;
    }
    else
    {
      v7 = write(v5, base, v11);
    }
    *File->_base = Buf;
  }
  else
  {
    v11 = 1;
    v7 = write(v5, &Buf, 1u);
  }
  if ( v7 != v11 )
  {
LABEL_3:
    File->_flag |= 0x20u;
    return -1;
  }
  return (unsigned __int8)Buf;
}
