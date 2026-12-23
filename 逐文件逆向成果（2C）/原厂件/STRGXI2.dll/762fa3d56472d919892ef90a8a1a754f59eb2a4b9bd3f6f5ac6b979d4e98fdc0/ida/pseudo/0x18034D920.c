void __fastcall std::ctype<wchar_t>::~ctype<wchar_t>(std::ctype<wchar_t> *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 8) == 0;
  *(_QWORD *)this = &std::ctype<unsigned short>::`vftable';
  if ( !v1 )
    free(*((void **)this + 3));
  free(*((void **)this + 5));
  *(_QWORD *)this = &std::_Facet_base::`vftable';
}
