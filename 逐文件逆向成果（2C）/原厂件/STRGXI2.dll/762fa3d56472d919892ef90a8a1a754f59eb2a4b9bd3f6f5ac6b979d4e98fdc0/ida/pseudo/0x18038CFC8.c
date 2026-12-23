__int64 __fastcall stbuf(FILE *a1)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rdi
  char *v5; // rax

  v2 = fileno(a1);
  if ( isatty(v2) == 0 )
    return 0;
  if ( a1 == (FILE *)(sub_180374DA8() + 6) )
  {
    v3 = 0;
  }
  else
  {
    if ( a1 != (FILE *)(sub_180374DA8() + 12) )
      return 0;
    v3 = 1;
  }
  ++dword_18054F548;
  if ( (a1->_flag & 0x10C) != 0 )
    return 0;
  v4 = v3;
  v5 = (char *)*(&qword_1805500F0 + v3);
  if ( v5 != nullptr || (v5 = (char *)malloc_crt(0x1000u), *(&qword_1805500F0 + v4) = v5, v5 != nullptr) )
  {
    a1->_base = v5;
    a1->_ptr = v5;
    a1->_bufsiz = 4096;
    a1->_cnt = 4096;
  }
  else
  {
    a1->_base = (char *)&a1->_charbuf;
    a1->_ptr = (char *)&a1->_charbuf;
    a1->_bufsiz = 2;
    a1->_cnt = 2;
  }
  a1->_flag |= 0x1102u;
  return 1;
}
