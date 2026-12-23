std::ctype<char> *__thiscall std::ctype<char>::`scalar deleting destructor'(std::ctype<char> *this, char a2)
{
  int v3; // eax

  v3 = *((_DWORD *)this + 4);
  *(_DWORD *)this = &std::ctype<char>::`vftable';
  if ( v3 <= 0 )
  {
    if ( v3 < 0 )
      j_j__free_0(*((void **)this + 3));
  }
  else
  {
    free(*((void **)this + 3));
  }
  free(*((void **)this + 5));
  *(_DWORD *)this = &std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
