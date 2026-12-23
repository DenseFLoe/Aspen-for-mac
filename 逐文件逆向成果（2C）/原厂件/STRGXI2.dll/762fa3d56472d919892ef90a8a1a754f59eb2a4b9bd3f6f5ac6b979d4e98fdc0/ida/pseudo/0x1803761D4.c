char *__cdecl fgets(char *Buffer, int MaxCount, FILE *Stream)
{
  int v4; // esi
  char *v6; // r14
  char *v7; // rdi
  int v9; // eax
  __int64 v10; // r8
  _BYTE *v11; // rax
  char *v12; // rcx
  int v14; // ecx

  v4 = MaxCount;
  v6 = Buffer;
  v7 = Buffer;
  if ( Buffer == nullptr && MaxCount != 0 || MaxCount < 0 || Stream == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return nullptr;
  }
  if ( MaxCount == 0 )
    return nullptr;
  lock_file(Stream);
  if ( (Stream->_flag & 0x40) == 0 )
  {
    v9 = fileno(Stream);
    v10 = v9;
    if ( (unsigned int)(v9 + 2) <= 1 )
    {
      v12 = (char *)&unk_1804D7D30;
      v11 = &unk_1804D7D30;
    }
    else
    {
      v11 = (_BYTE *)(qword_18054FEF0[(__int64)v9 >> 5] + 88LL * (v9 & 0x1F));
      v12 = (char *)&unk_1804D7D30;
    }
    if ( (v11[56] & 0x7F) != 0 )
      goto LABEL_16;
    if ( (unsigned int)(v10 + 2) > 1 )
      v12 = (char *)(qword_18054FEF0[v10 >> 5] + 88 * (v10 & 0x1F));
    if ( v12[56] < 0 )
    {
LABEL_16:
      *errno() = 22;
      invalid_parameter_noinfo();
      v7 = nullptr;
    }
  }
  if ( v7 != nullptr )
  {
    do
    {
      if ( --v4 == 0 )
        break;
      if ( --Stream->_cnt < 0 )
        v14 = filbuf(Stream);
      else
        v14 = *(unsigned __int8 *)Stream->_ptr++;
      if ( v14 == -1 )
      {
        if ( v6 == Buffer )
        {
          v7 = nullptr;
          goto $done$42;
        }
        break;
      }
      *v6++ = v14;
    }
    while ( (_BYTE)v14 != 10 );
    *v6 = 0;
  }
$done$42:
  unlock_file(Stream);
  return v7;
}
