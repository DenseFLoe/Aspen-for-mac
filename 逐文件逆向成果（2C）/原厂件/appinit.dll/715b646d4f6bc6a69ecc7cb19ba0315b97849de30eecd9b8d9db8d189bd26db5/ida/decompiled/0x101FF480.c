int __thiscall sub_101FF480(int *this, int a2, int a3, int a4)
{
  _DWORD *v5; // esi
  int result; // eax

  if ( *this != 0 )
  {
    sub_101F6AC0(*this, *(this + 1));
    v5 = (_DWORD *)*this;
    if ( (unsigned int)(24 * ((*(this + 2) - *this) / 24)) >= 0x1000 )
    {
      if ( (unsigned int)v5 - *(v5 - 1) - 4 > 0x1F )
        _invalid_parameter_noinfo_noreturn();
      v5 = (_DWORD *)*(v5 - 1);
    }
    operator delete(v5);
  }
  *this = a2;
  *(this + 1) = a2 + 24 * a3;
  result = a2 + 24 * a4;
  *(this + 2) = result;
  return result;
}
