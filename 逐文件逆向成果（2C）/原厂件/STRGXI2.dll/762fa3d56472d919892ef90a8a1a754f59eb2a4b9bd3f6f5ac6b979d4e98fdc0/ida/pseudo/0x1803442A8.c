_Cvtvec *__cdecl Getcvt(_Cvtvec *__return_ptr retstr)
{
  BOOL v2; // ecx
  signed int v3; // ebx
  __int64 v4; // rsi

  retstr->_Page = 0;
  memset(&retstr->_Mbcurmax, 0, 0x28u);
  retstr->_Page = __lc_codepage_func();
  retstr->_Mbcurmax = __mb_cur_max_func();
  v2 = __lc_locale_name_func()[2] == nullptr;
  retstr->_Isclocale = v2;
  if ( !v2 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      if ( ismbblead(v3) != 0 )
        retstr->_Isleadbyte[v4 >> 3] |= 1 << (v3 & 7);
      ++v3;
      ++v4;
    }
    while ( v3 < 256 );
  }
  return retstr;
}
