void __thiscall sub_10209A80(_DWORD *this)
{
  unsigned int v2; // ecx
  _DWORD *v3; // eax

  v2 = *(this + 7);
  if ( v2 >= 0x10 )
  {
    v3 = (_DWORD *)*(this + 2);
    if ( v2 + 1 >= 0x1000 )
    {
      if ( (unsigned int)v3 - *(v3 - 1) - 4 > 0x1F )
        _invalid_parameter_noinfo_noreturn();
      v3 = (_DWORD *)*(v3 - 1);
    }
    operator delete(v3);
  }
  *(this + 6) = 0;
  *(this + 7) = 15;
  *((_BYTE *)this + 8) = 0;
}
