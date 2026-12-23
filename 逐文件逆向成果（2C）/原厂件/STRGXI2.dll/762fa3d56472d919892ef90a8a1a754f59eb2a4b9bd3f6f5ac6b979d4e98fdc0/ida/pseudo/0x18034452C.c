// Hidden C++ exception states: #wind=2
std::locale::_Locimp *__fastcall std::locale::_Locimp::_Locimp(
        std::locale::_Locimp *this,
        const std::locale::_Locimp *a2)
{
  const char *v4; // rdx
  std::_Yarn<char> *v5; // rcx

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &std::locale::_Locimp::`vftable';
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_BYTE *)this + 36) = *((_BYTE *)a2 + 36);
  v4 = *((const char **)a2 + 5);
  if ( v4 == nullptr )
    v4 = (char *)a2 + 48;
  v5 = (std::locale::_Locimp *)((char *)this + 40);
  *(_QWORD *)v5 = 0;
  *((_BYTE *)v5 + 8) = 0;
  std::_Yarn<char>::operator=(v5, v4);
  std::locale::_Locimp::_Locimp_ctor(this, a2);
  return this;
}
