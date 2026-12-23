void __cdecl sub_102D1CE0()
{
  _BYTE *v0; // edx

  if ( (unsigned int)dword_103D7220 >= 0x10 )
  {
    v0 = dword_103D720C;
    if ( (unsigned int)(dword_103D7220 + 1) >= 0x1000 )
    {
      v0 = *((_BYTE **)dword_103D720C - 1);
      if ( (unsigned int)((_BYTE *)dword_103D720C - v0 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v0);
  }
  dword_103D721C = 0;
  dword_103D7220 = 15;
  LOBYTE(dword_103D720C) = 0;
}
