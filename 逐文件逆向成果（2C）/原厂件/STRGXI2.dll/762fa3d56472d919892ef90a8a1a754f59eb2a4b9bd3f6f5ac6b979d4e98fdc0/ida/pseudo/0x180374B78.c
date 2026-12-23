int __cdecl ungetc_nolock(int Character, FILE *Stream)
{
  int v4; // eax
  char *v5; // r9
  __int64 v6; // r10
  _BYTE *v7; // rax
  char *v9; // rax

  if ( (Stream->_flag & 0x40) == 0 )
  {
    v4 = fileno(Stream);
    v5 = (char *)&unk_1804D7D30;
    v6 = v4;
    v7 = (unsigned int)(v4 + 2) <= 1
       ? &unk_1804D7D30
       : (_BYTE *)(qword_18054FEF0[(__int64)v4 >> 5] + 88LL * (v4 & 0x1F));
    if ( (v7[56] & 0x7F) != 0 )
      goto LABEL_9;
    if ( (unsigned int)(v6 + 2) > 1 )
      v5 = (char *)(qword_18054FEF0[v6 >> 5] + 88 * (v6 & 0x1F));
    if ( v5[56] < 0 )
    {
LABEL_9:
      *errno() = 22;
      invalid_parameter_noinfo();
      return -1;
    }
  }
  if ( Character == -1 || (Stream->_flag & 1) == 0 && (SLOBYTE(Stream->_flag) >= 0 || (Stream->_flag & 2) != 0) )
    return -1;
  if ( Stream->_base == nullptr )
    getbuf(Stream);
  if ( Stream->_ptr == Stream->_base )
  {
    if ( Stream->_cnt != 0 )
      return -1;
    ++Stream->_ptr;
  }
  v9 = --Stream->_ptr;
  if ( (Stream->_flag & 0x40) != 0 )
  {
    if ( *v9 != (_BYTE)Character )
    {
      Stream->_ptr = v9 + 1;
      return -1;
    }
  }
  else
  {
    *v9 = Character;
  }
  ++Stream->_cnt;
  Stream->_flag &= ~0x10u;
  Stream->_flag |= 1u;
  return (unsigned __int8)Character;
}
