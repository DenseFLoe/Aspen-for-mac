void __cdecl sub_102D1F80()
{
  _BYTE *v0; // edx

  if ( (unsigned int)dword_103D7190 >= 0x10 )
  {
    v0 = qword_103D717C;
    if ( (unsigned int)(dword_103D7190 + 1) >= 0x1000 )
    {
      v0 = *((_BYTE **)qword_103D717C - 1);
      if ( (unsigned int)((_BYTE *)qword_103D717C - v0 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v0);
  }
  dword_103D718C = 0;
  dword_103D7190 = 15;
  LOBYTE(qword_103D717C) = 0;
}
