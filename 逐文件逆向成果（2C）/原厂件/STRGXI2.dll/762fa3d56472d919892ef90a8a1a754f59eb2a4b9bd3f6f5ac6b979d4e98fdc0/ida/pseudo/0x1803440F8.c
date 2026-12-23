_Ctypevec *__cdecl Getctype(_Ctypevec *__return_ptr retstr)
{
  const __int16 *v2; // rax
  const unsigned __int16 *v3; // rax
  const __int16 *v4; // rax
  wchar_t *v5; // rcx

  retstr->_Page = __lc_codepage_func();
  v2 = (const __int16 *)calloc_crt(256, 2);
  retstr->_Table = v2;
  if ( v2 != nullptr )
  {
    v3 = _pctype_func();
    memmove((void *)retstr->_Table, v3, 0x200u);
    retstr->_Delfl = 1;
  }
  else
  {
    v4 = (const __int16 *)_pctype_func();
    retstr->_Delfl = 0;
    retstr->_Table = v4;
  }
  v5 = __lc_locale_name_func()[1];
  retstr->_LocaleName = v5;
  if ( v5 != nullptr )
    retstr->_LocaleName = wcsdup(v5);
  return retstr;
}
