void __cdecl sub_102D1E60()
{
  _BYTE *v0; // edx

  if ( (unsigned int)dword_103D71D8 >= 0x10 )
  {
    v0 = dword_103D71C4;
    if ( (unsigned int)(dword_103D71D8 + 1) >= 0x1000 )
    {
      v0 = *((_BYTE **)dword_103D71C4 - 1);
      if ( (unsigned int)((_BYTE *)dword_103D71C4 - v0 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v0);
  }
  dword_103D71D4 = 0;
  dword_103D71D8 = 15;
  LOBYTE(dword_103D71C4) = 0;
}
