std::ctype<wchar_t> *__fastcall std::ctype<wchar_t>::`scalar deleting destructor'(std::ctype<wchar_t> *this, char a2)
{
  bool v2; // zf

  v2 = *((_DWORD *)this + 8) == 0;
  *(_QWORD *)this = &std::ctype<unsigned short>::`vftable';
  if ( !v2 )
    free(*((void **)this + 3));
  free(*((void **)this + 5));
  *(_QWORD *)this = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    j_free(this);
  return this;
}
