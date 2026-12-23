__int64 __fastcall flush(FILE *a1)
{
  unsigned int v1; // esi
  signed int v3; // edi
  int v4; // eax
  int flag; // eax
  char *base; // rcx

  v1 = 0;
  if ( (a1->_flag & 3) == 2 && (a1->_flag & 0x108) != 0 )
  {
    v3 = LODWORD(a1->_ptr) - LODWORD(a1->_base);
    if ( v3 > 0 )
    {
      v4 = fileno(a1);
      if ( write(v4, a1->_base, v3) == v3 )
      {
        flag = a1->_flag;
        if ( (flag & 0x80u) != 0 )
          a1->_flag = flag & 0xFFFFFFFD;
      }
      else
      {
        a1->_flag |= 0x20u;
        v1 = 0xFFFFFFFF;
      }
    }
  }
  base = a1->_base;
  a1->_cnt = 0;
  a1->_ptr = base;
  return v1;
}
