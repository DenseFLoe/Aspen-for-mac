void __cdecl rewind(FILE *Stream)
{
  __int64 v2; // rdi
  _BYTE *v3; // rdx
  int flag; // eax

  if ( Stream != nullptr )
  {
    v2 = fileno(Stream);
    lock_file(Stream);
    flush(Stream);
    Stream->_flag &= 0xFFFFFFCF;
    if ( (unsigned int)(v2 + 2) <= 1 )
      v3 = &unk_1804D7D30;
    else
      v3 = (_BYTE *)(qword_18054FEF0[v2 >> 5] + 88 * (v2 & 0x1F));
    v3[8] &= ~2u;
    flag = Stream->_flag;
    if ( (flag & 0x80u) != 0 )
      Stream->_flag = flag & 0xFFFFFFFC;
    if ( lseek(v2, 0, 0) == -1 )
      Stream->_flag |= 0x20u;
    unlock_file(Stream);
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
  }
}
