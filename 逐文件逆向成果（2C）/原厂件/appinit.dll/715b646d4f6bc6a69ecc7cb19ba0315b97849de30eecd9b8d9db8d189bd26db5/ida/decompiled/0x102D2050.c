void __cdecl sub_102D2050()
{
  void *v0; // eax

  if ( (unsigned int)dword_103D7250 >= 0x10 )
  {
    v0 = dword_103D723C;
    if ( (unsigned int)(dword_103D7250 + 1) >= 0x1000 )
    {
      if ( (unsigned int)dword_103D723C - *((_DWORD *)dword_103D723C - 1) - 4 > 0x1F )
        _invalid_parameter_noinfo_noreturn();
      v0 = *((void **)dword_103D723C - 1);
    }
    operator delete(v0);
  }
  dword_103D724C = 0;
  dword_103D7250 = 15;
  LOBYTE(dword_103D723C) = 0;
}
