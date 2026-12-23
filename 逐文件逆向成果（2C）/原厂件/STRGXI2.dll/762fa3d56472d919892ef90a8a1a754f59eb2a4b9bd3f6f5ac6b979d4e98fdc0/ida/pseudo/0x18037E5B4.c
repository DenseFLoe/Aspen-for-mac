int __cdecl fputs(const char *Buffer, FILE *Stream)
{
  int v5; // eax
  __int64 v6; // r8
  _BYTE *v7; // rax
  char *v8; // rcx
  size_t v9; // r14
  unsigned int v10; // ebx
  size_t v11; // rsi

  if ( Buffer == nullptr || Stream == nullptr )
    goto LABEL_2;
  if ( (Stream->_flag & 0x40) != 0 )
    goto LABEL_12;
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
    goto LABEL_2;
  if ( (unsigned int)(v6 + 2) > 1 )
    v8 = (char *)(qword_18054FEF0[v6 >> 5] + 88 * (v6 & 0x1F));
  if ( v8[56] >= 0 )
  {
LABEL_12:
    v9 = strlen(Buffer);
    lock_file(Stream);
    v10 = stbuf(Stream);
    v11 = fwrite_nolock(Buffer, 1u, v9, Stream);
    ftbuf(v10, Stream);
    unlock_file(Stream);
    return -(v9 != v11);
  }
  else
  {
LABEL_2:
    *errno() = 22;
    invalid_parameter_noinfo();
    return -1;
  }
}
