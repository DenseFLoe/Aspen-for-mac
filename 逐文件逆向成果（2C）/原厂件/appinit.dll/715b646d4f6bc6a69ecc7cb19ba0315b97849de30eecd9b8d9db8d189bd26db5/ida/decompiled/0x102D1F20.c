void __cdecl sub_102D1F20()
{
  _BYTE *v0; // edx

  if ( (unsigned int)dword_103D7178 >= 0x10 )
  {
    v0 = qword_103D7164;
    if ( (unsigned int)(dword_103D7178 + 1) >= 0x1000 )
    {
      v0 = *((_BYTE **)qword_103D7164 - 1);
      if ( (unsigned int)((_BYTE *)qword_103D7164 - v0 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v0);
  }
  dword_103D7174 = 0;
  dword_103D7178 = 15;
  LOBYTE(qword_103D7164) = 0;
}
