int __cdecl fgetc_0(FILE *Stream)
{
  int v2; // edi
  int v4; // eax
  __int64 v5; // r8
  _BYTE *v6; // rax
  char *v7; // rcx

  v2 = 0;
  if ( Stream != nullptr )
  {
    lock_file(Stream);
    if ( (Stream->_flag & 0x40) == 0 )
    {
      v4 = fileno(Stream);
      v5 = v4;
      if ( (unsigned int)(v4 + 2) <= 1 )
      {
        v7 = (char *)&unk_1804D7D30;
        v6 = &unk_1804D7D30;
      }
      else
      {
        v6 = (_BYTE *)(qword_18054FEF0[(__int64)v4 >> 5] + 88LL * (v4 & 0x1F));
        v7 = (char *)&unk_1804D7D30;
      }
      if ( (v6[56] & 0x7F) != 0 )
        goto LABEL_11;
      if ( (unsigned int)(v5 + 2) > 1 )
        v7 = (char *)(qword_18054FEF0[v5 >> 5] + 88 * (v5 & 0x1F));
      if ( v7[56] < 0 )
      {
LABEL_11:
        *errno() = 22;
        invalid_parameter_noinfo();
        v2 = -1;
      }
    }
    if ( v2 == 0 )
    {
      if ( --Stream->_cnt < 0 )
        v2 = filbuf(Stream);
      else
        v2 = *(unsigned __int8 *)Stream->_ptr++;
    }
    unlock_file(Stream);
    return v2;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
}
