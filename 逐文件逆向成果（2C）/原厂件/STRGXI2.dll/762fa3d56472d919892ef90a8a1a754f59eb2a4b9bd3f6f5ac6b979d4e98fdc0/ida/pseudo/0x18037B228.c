int __cdecl ftell_nolock(FILE *Stream)
{
  int v3; // eax
  __int64 v4; // rbp
  int v5; // eax
  int v6; // esi
  int flag; // edx
  __int64 v8; // r13
  __int64 v9; // rcx
  __int64 v10; // r15
  char v11; // r12
  unsigned int v12; // r14d
  unsigned __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // edi
  unsigned __int8 *v17; // rcx
  unsigned __int8 *v18; // rdx
  char *i; // rax
  unsigned int bufsiz; // ebx
  char *base; // rcx
  unsigned __int64 v22; // rdx
  unsigned __int64 j; // rax
  bool v24; // zf
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-1048h] BYREF
  _BYTE Buffer[4096]; // [rsp+40h] [rbp-1038h] BYREF

  if ( Stream == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
  v3 = fileno(Stream);
  v4 = v3;
  if ( Stream->_cnt < 0 )
    Stream->_cnt = 0;
  v5 = lseek(v3, 0, 1);
  v6 = v5;
  if ( v5 < 0 )
    return -1;
  flag = Stream->_flag;
  v8 = v4 >> 5;
  v9 = qword_18054FEF0[v4 >> 5];
  v10 = 88 * (v4 & 0x1F);
  v11 = (char)(2 * *(_BYTE *)(v9 + v10 + 56)) >> 1;
  if ( (flag & 0x108) == 0 )
    return v5 - Stream->_cnt;
  v12 = LODWORD(Stream->_ptr) - LODWORD(Stream->_base);
  if ( (flag & 3) == 0 )
  {
    if ( (flag & 0x80u) == 0 )
    {
      *errno() = 22;
      return -1;
    }
    goto LABEL_34;
  }
  if ( v11 != 1 || *(_DWORD *)(v9 + v10 + 72) == 0 )
  {
    if ( *(char *)(v9 + v10 + 8) < 0 )
    {
      for ( i = Stream->_base; i < Stream->_ptr; ++i )
      {
        if ( *i == 10 )
          ++v12;
      }
    }
LABEL_34:
    if ( v6 == 0 )
      return v12;
    if ( (flag & 1) != 0 )
    {
      if ( Stream->_cnt != 0 )
      {
        bufsiz = Stream->_cnt + LODWORD(Stream->_ptr) - LODWORD(Stream->_base);
        if ( *(char *)(v9 + v10 + 8) < 0 )
        {
          if ( lseek(v4, 0, 2) == v6 )
          {
            base = Stream->_base;
            v22 = bufsiz;
            if ( base > &base[bufsiz] )
              v22 = 0;
            if ( v22 != 0 )
            {
              for ( j = 0; j < v22; ++j )
              {
                if ( *base == 10 )
                  ++bufsiz;
                ++base;
              }
            }
            v24 = (Stream->_flag & 0x2000) == 0;
          }
          else
          {
            if ( lseek(v4, v6, 0) < 0 )
              return -1;
            if ( bufsiz > 0x200 || (Stream->_flag & 8) == 0 || (bufsiz = 512, (Stream->_flag & 0x400) != 0) )
              bufsiz = Stream->_bufsiz;
            v24 = (*(_BYTE *)(qword_18054FEF0[v8] + v10 + 8) & 4) == 0;
          }
          if ( !v24 )
            ++bufsiz;
          if ( v11 == 1 )
            bufsiz >>= 1;
        }
        v6 -= bufsiz;
      }
      else
      {
        v12 = 0;
      }
    }
    if ( v11 == 1 )
      v12 >>= 1;
    return v12 + v6;
  }
  v13 = (unsigned __int64)(Stream->_ptr - Stream->_base) >> 1;
  if ( Stream->_cnt == 0 )
    return v6;
  v14 = lseeki64(v4, *(_QWORD *)(v9 + v10 + 64), 0);
  v15 = qword_18054FEF0[v8];
  v16 = v14;
  if ( v14 != *(_QWORD *)(v15 + v10 + 64)
    || !ReadFile(*(HANDLE *)(v15 + 88 * (v4 & 0x1F)), Buffer, 0x1000u, &NumberOfBytesRead, nullptr)
    || lseek(v4, v6, 0) < 0
    || v13 > NumberOfBytesRead )
  {
    return -1;
  }
  v17 = Buffer;
  if ( v13 != 0 )
  {
    v18 = &Buffer[NumberOfBytesRead];
    do
    {
      --v13;
      if ( v17 >= v18 )
        break;
      if ( *v17 == 13 )
      {
        if ( v17 < v18 - 1 && v17[1] == 10 )
          ++v17;
      }
      else
      {
        v17 += byte_1804D6E90[*v17];
      }
      ++v17;
    }
    while ( v13 != 0 );
  }
  return v16 + v17 - Buffer;
}
