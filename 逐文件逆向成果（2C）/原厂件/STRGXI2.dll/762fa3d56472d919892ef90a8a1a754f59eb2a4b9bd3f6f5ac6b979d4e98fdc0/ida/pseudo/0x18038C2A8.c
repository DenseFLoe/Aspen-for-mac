__int64 __cdecl ftelli64_nolock(FILE *Stream)
{
  int v2; // eax
  __int64 v3; // rbp
  __int64 v4; // rsi
  int flag; // edx
  __int64 v7; // r13
  __int64 v8; // rcx
  __int64 v9; // r15
  char v10; // r12
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  unsigned __int8 *v16; // rcx
  unsigned __int8 *v17; // rdx
  char *i; // rax
  unsigned __int64 bufsiz; // rbx
  char *base; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 j; // rax
  bool v23; // zf
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-1048h] BYREF
  _BYTE Buffer[4096]; // [rsp+40h] [rbp-1038h] BYREF

  v2 = fileno(Stream);
  v3 = v2;
  if ( Stream->_cnt < 0 )
    Stream->_cnt = 0;
  v4 = lseeki64(v2, 0, 1);
  if ( v4 < 0 )
    return -1;
  flag = Stream->_flag;
  v7 = v3 >> 5;
  v8 = qword_18054FEF0[v3 >> 5];
  v9 = 88 * (v3 & 0x1F);
  v10 = (char)(2 * *(_BYTE *)(v9 + v8 + 56)) >> 1;
  if ( (flag & 0x108) == 0 )
  {
    v4 -= Stream->_cnt;
    return v4;
  }
  v11 = Stream->_ptr - Stream->_base;
  if ( (flag & 3) != 0 )
  {
    if ( v10 == 1 && *(_DWORD *)(v9 + v8 + 72) != 0 )
    {
      v12 = v11 >> 1;
      if ( Stream->_cnt == 0 )
        return v4;
      v13 = lseeki64(v3, *(_QWORD *)(v9 + v8 + 64), 0);
      v14 = qword_18054FEF0[v7];
      v15 = v13;
      if ( v13 == *(_QWORD *)(v9 + v14 + 64)
        && ReadFile(*(HANDLE *)(v9 + v14), Buffer, 0x1000u, &NumberOfBytesRead, nullptr)
        && lseeki64(v3, v4, 0) >= 0
        && v12 <= NumberOfBytesRead )
      {
        v16 = Buffer;
        if ( v12 != 0 )
        {
          v17 = &Buffer[NumberOfBytesRead];
          do
          {
            --v12;
            if ( v16 >= v17 )
              break;
            if ( *v16 == 13 )
            {
              if ( v16 < v17 - 1 && v16[1] == 10 )
                ++v16;
            }
            else
            {
              v16 += byte_1804D6E90[*v16];
            }
            ++v16;
          }
          while ( v12 != 0 );
        }
        return v15 + v16 - Buffer;
      }
      return -1;
    }
    if ( *(char *)(v9 + v8 + 8) < 0 )
    {
      for ( i = Stream->_base; i < Stream->_ptr; ++i )
      {
        if ( *i == 10 )
          ++v11;
      }
    }
  }
  else if ( (flag & 0x80u) == 0 )
  {
    *errno() = 22;
    return -1;
  }
  if ( v4 == 0 )
    return v11;
  if ( (flag & 1) != 0 )
  {
    if ( Stream->_cnt != 0 )
    {
      bufsiz = (unsigned __int64)&Stream->_ptr[Stream->_cnt - (unsigned __int64)Stream->_base];
      if ( *(char *)(v9 + v8 + 8) < 0 )
      {
        if ( lseeki64(v3, 0, 2) == v4 )
        {
          base = Stream->_base;
          v21 = bufsiz;
          if ( base > &base[bufsiz] )
            v21 = 0;
          if ( v21 != 0 )
          {
            for ( j = 0; j < v21; ++j )
            {
              if ( *base == 10 )
                ++bufsiz;
              ++base;
            }
          }
          v23 = (Stream->_flag & 0x2000) == 0;
        }
        else
        {
          if ( lseeki64(v3, v4, 0) < 0 )
            return -1;
          if ( bufsiz > 0x200 || (Stream->_flag & 8) == 0 || (bufsiz = 512, (Stream->_flag & 0x400) != 0) )
            bufsiz = Stream->_bufsiz;
          v23 = (*(_BYTE *)(v9 + qword_18054FEF0[v7] + 8) & 4) == 0;
        }
        if ( !v23 )
          ++bufsiz;
      }
      if ( v10 == 1 )
        bufsiz >>= 1;
      v4 -= bufsiz;
    }
    else
    {
      v11 = 0;
    }
  }
  if ( v10 == 1 )
    v11 >>= 1;
  return v11 + v4;
}
