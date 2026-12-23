int __thiscall sub_101F4D90(_DWORD *this)
{
  unsigned int v2; // ecx
  _DWORD *v3; // eax

  v2 = *(this + 5);
  if ( v2 >= 8 )
  {
    v3 = (_DWORD *)*this;
    if ( 2 * v2 + 2 >= 0x1000 )
    {
      if ( (unsigned int)v3 - *(v3 - 1) - 4 > 0x1F )
        _invalid_parameter_noinfo_noreturn();
      v3 = (_DWORD *)*(v3 - 1);
    }
    operator delete(v3);
  }
  *(this + 4) = 0;
  *(this + 5) = 7;
  *(_WORD *)this = 0;
  return 0;
}
