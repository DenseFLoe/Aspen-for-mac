void __thiscall std::locale::_Locimp::~_Locimp(void **this)
{
  *this = &std::locale::_Locimp::`vftable';
  std::locale::_Locimp::_Locimp_dtor((std::locale::_Locimp *)this);
  if ( *(this + 6) != nullptr )
    free(*(this + 6));
  *(this + 6) = nullptr;
  *this = &std::_Facet_base::`vftable';
}
