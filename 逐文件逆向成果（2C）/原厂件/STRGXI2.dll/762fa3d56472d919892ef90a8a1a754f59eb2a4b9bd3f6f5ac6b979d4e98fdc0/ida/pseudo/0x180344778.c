std::locale::_Locimp *__fastcall std::locale::_Locimp::`scalar deleting destructor'(
        std::locale::_Locimp *this,
        char a2)
{
  void *v4; // rcx

  *(_QWORD *)this = &std::locale::_Locimp::`vftable';
  std::locale::_Locimp::_Locimp_dtor(this);
  v4 = *((void **)this + 5);
  if ( v4 != nullptr )
    free(v4);
  *((_QWORD *)this + 5) = 0;
  *(_QWORD *)this = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_free(this);
  return this;
}
