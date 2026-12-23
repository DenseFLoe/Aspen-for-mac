_Collvec *__cdecl Getcoll(_Collvec *__return_ptr retstr)
{
  wchar_t *v2; // rcx

  retstr->_Page = __lc_collate_cp_func();
  v2 = __lc_locale_name_func()[1];
  retstr->_LocaleName = v2;
  if ( v2 != nullptr )
    retstr->_LocaleName = wcsdup(v2);
  return retstr;
}
