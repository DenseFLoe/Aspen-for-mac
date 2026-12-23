int __thiscall sub_101F9610(int *this)
{
  int result; // eax
  _DWORD *v3; // edi

  result = *this;
  if ( *this != 0 )
  {
    sub_101F6AC0(result, *(this + 1));
    v3 = (_DWORD *)*this;
    if ( (unsigned int)(24 * ((*(this + 2) - *this) / 24)) >= 0x1000 )
    {
      if ( (unsigned int)v3 - *(v3 - 1) - 4 > 0x1F )
        _invalid_parameter_noinfo_noreturn();
      v3 = (_DWORD *)*(v3 - 1);
    }
    result = operator delete(v3);
    *this = 0;
    *(this + 1) = 0;
    *(this + 2) = 0;
  }
  return result;
}
