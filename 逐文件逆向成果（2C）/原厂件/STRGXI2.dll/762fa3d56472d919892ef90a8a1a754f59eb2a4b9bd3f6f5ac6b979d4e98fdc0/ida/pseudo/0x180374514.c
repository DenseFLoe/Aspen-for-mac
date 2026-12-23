int __cdecl fputc_0(int Character, FILE *Stream)
{
  int v4; // edi
  int v6; // eax
  __int64 v7; // r8
  _BYTE *v8; // rax
  char *v9; // rcx

  v4 = 0;
  if ( Stream != nullptr )
  {
    lock_file(Stream);
    if ( (Stream->_flag & 0x40) == 0 )
    {
      v6 = fileno(Stream);
      v7 = v6;
      if ( (unsigned int)(v6 + 2) <= 1 )
      {
        v9 = (char *)&unk_1804D7D30;
        v8 = &unk_1804D7D30;
      }
      else
      {
        v8 = (_BYTE *)(qword_18054FEF0[(__int64)v6 >> 5] + 88LL * (v6 & 0x1F));
        v9 = (char *)&unk_1804D7D30;
      }
      if ( (v8[56] & 0x7F) != 0 )
        goto LABEL_11;
      if ( (unsigned int)(v7 + 2) > 1 )
        v9 = (char *)(qword_18054FEF0[v7 >> 5] + 88 * (v7 & 0x1F));
      if ( v9[56] < 0 )
      {
LABEL_11:
        *errno() = 22;
        invalid_parameter_noinfo();
        v4 = -1;
      }
    }
    if ( v4 == 0 )
    {
      if ( --Stream->_cnt < 0 )
      {
        v4 = flsbuf(Character, Stream);
      }
      else
      {
        *Stream->_ptr = Character;
        v4 = (unsigned __int8)Character;
        ++Stream->_ptr;
      }
    }
    unlock_file(Stream);
    return v4;
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
}
