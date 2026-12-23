_DWORD *__thiscall sub_1020D200(_DWORD *this, _DWORD *a2, unsigned int a3, unsigned int a4)
{
  size_t v4; // edx
  unsigned int v5; // eax
  unsigned int v6; // eax

  v4 = a4;
  a2[4] = 0;
  a2[5] = 0;
  *a2 = 0;
  a2[4] = 0;
  a2[5] = 15;
  *(_BYTE *)a2 = 0;
  v5 = *(this + 4);
  if ( v5 < a3 )
    unknown_libname_24();
  v6 = v5 - a3;
  if ( v6 < a4 )
    v4 = v6;
  if ( *(this + 5) >= 0x10u )
    this = (_DWORD *)*this;
  std::string::assign(a2, (char *)this + a3, v4);
  return a2;
}
