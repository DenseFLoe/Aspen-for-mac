struct std::locale::_Locimp *__fastcall std::locale::_Locimp::_Locimp(std::locale::_Locimp *this, char a2)
{
  std::_Yarn<char> *v3; // rcx

  *((_BYTE *)this + 36) = a2;
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &std::locale::_Locimp::`vftable';
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_DWORD *)this + 8) = 0;
  v3 = (std::locale::_Locimp *)((char *)this + 40);
  *(_QWORD *)v3 = 0;
  *((_BYTE *)v3 + 8) = 0;
  std::_Yarn<char>::operator=(v3, "*");
  return this;
}
