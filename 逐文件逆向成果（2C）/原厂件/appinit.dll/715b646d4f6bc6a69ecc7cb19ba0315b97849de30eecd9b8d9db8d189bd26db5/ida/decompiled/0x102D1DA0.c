void __cdecl sub_102D1DA0()
{
  _BYTE *v0; // edx

  if ( (unsigned int)dword_103D71F0 >= 0x10 )
  {
    v0 = dword_103D71DC;
    if ( (unsigned int)(dword_103D71F0 + 1) >= 0x1000 )
    {
      v0 = *((_BYTE **)dword_103D71DC - 1);
      if ( (unsigned int)((_BYTE *)dword_103D71DC - v0 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v0);
  }
  dword_103D71EC = 0;
  dword_103D71F0 = 15;
  LOBYTE(dword_103D71DC) = 0;
}
