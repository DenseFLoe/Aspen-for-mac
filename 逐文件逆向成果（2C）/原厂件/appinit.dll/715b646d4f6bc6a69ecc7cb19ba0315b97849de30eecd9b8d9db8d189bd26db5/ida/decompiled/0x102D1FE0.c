void __cdecl sub_102D1FE0()
{
  CHAR *v0; // edx

  if ( (unsigned int)dword_103D71A8 >= 0x10 )
  {
    v0 = (CHAR *)lpSubKey;
    if ( (unsigned int)(dword_103D71A8 + 1) >= 0x1000 )
    {
      v0 = *((CHAR **)lpSubKey - 1);
      if ( (unsigned int)(lpSubKey - v0 - 4) > 0x1F )
        _invalid_parameter_noinfo_noreturn();
    }
    operator delete(v0);
  }
  dword_103D71A4 = 0;
  dword_103D71A8 = 15;
  LOBYTE(lpSubKey) = 0;
}
