void __fastcall std::locale::_Locimp::~_Locimp(std::locale::_Locimp *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &std::locale::_Locimp::`vftable';
  std::locale::_Locimp::_Locimp_dtor(this);
  v2 = *((void **)this + 5);
  if ( v2 != nullptr )
    free(v2);
  *((_QWORD *)this + 5) = 0;
  *(_QWORD *)this = &std::_Facet_base::`vftable';
}
