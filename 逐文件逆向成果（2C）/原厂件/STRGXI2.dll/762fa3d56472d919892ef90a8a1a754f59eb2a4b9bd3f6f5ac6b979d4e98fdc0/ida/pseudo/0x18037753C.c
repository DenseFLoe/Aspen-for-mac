int fprintf(FILE *const Stream, const char *const Format, ...)
{
  int v3; // edi
  int v5; // eax
  __int64 v6; // r8
  _BYTE *v7; // rax
  char *v8; // rcx
  unsigned int v9; // ebx

  v3 = 0;
  if ( Stream != nullptr && Format != nullptr )
  {
    lock_file(Stream);
    if ( (Stream->_flag & 0x40) == 0 )
    {
      v5 = fileno(Stream);
      v6 = v5;
      if ( (unsigned int)(v5 + 2) <= 1 )
      {
        v8 = (char *)&unk_1804D7D30;
        v7 = &unk_1804D7D30;
      }
      else
      {
        v7 = (_BYTE *)(qword_18054FEF0[(__int64)v5 >> 5] + 88LL * (v5 & 0x1F));
        v8 = (char *)&unk_1804D7D30;
      }
      if ( (v7[56] & 0x7F) != 0 )
        goto LABEL_12;
      if ( (unsigned int)(v6 + 2) > 1 )
        v8 = (char *)(qword_18054FEF0[v6 >> 5] + 88 * (v6 & 0x1F));
      if ( v8[56] < 0 )
      {
LABEL_12:
        *errno() = 22;
        invalid_parameter_noinfo();
        v3 = -1;
      }
    }
    if ( v3 == 0 )
    {
      v9 = stbuf(Stream);
      v3 = output_l(Stream);
      ftbuf(v9, Stream);
    }
    unlock_file(Stream);
    return v3;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
}
