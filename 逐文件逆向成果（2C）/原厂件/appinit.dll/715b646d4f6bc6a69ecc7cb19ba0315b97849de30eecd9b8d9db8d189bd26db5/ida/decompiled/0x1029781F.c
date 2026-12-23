struct std::locale::_Locimp *__thiscall std::locale::_Locimp::_Locimp(std::locale::_Locimp *this, bool a2)
{
  std::_Yarn<char> *v3; // ecx

  v3 = (std::locale::_Locimp *)((char *)this + 24);
  *((_DWORD *)this + 1) = 1;
  *(_DWORD *)this = &std::locale::_Locimp::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_BYTE *)this + 20) = a2;
  *(_DWORD *)v3 = 0;
  *((_BYTE *)v3 + 4) = 0;
  std::_Yarn<char>::operator=(v3, "*");
  return this;
}
