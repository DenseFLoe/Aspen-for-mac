void __cdecl sub_102D1EC0()
{
  _BYTE *v0; // edx

  if ( (unsigned int)dword_103D71C0 >= 0x10 )
  {
    v0 = qword_103D71AC;
    if ( (unsigned int)(dword_103D71C0 + 1) >= 0x1000 )
    {
      v0 = *((_BYTE **)qword_103D71AC - 1);
      if ( (unsigned int)((_BYTE *)qword_103D71AC - v0 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v0);
  }
  dword_103D71BC = 0;
  dword_103D71C0 = 15;
  LOBYTE(qword_103D71AC) = 0;
}
