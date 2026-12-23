std::locale::_Locimp *__fastcall std::locale::_Locimp::`scalar deleting destructor'(
        std::locale::_Locimp *this,
        char a2)
{
  std::locale::_Locimp::~_Locimp(this);
  if ( (a2 & 1) != 0 )
    j_free(this);
  return this;
}
