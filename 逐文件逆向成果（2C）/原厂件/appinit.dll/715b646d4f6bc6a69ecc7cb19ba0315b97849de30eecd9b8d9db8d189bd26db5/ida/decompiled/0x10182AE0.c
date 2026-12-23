int sub_10182AE0()
{
  _DWORD *v0; // eax
  _DWORD *v1; // esi

  if ( sub_10153F40(0, 0, 0) == 0 || !sub_10147FA0(&dword_1053E424) )
    return 0;
  if ( !sub_10147FA0(&dword_1053E420) )
  {
LABEL_10:
    sub_10147F40(&dword_1053E424);
    return 0;
  }
  v0 = (_DWORD *)sub_10182D50(1, dword_1040C528, dword_1053E414, 0);
  v1 = v0;
  if ( v0 != nullptr )
  {
    if ( sub_10182CA0(v0) != 0 )
    {
      v1[22] = 1;
      sub_10182610((int)v1, (int)"OpenSSL NIST SP 800-90A DRBG", 0x1Cu);
    }
    else
    {
      sub_101822F0(v1);
      v1 = nullptr;
    }
  }
  dword_1053E41C = v1;
  if ( v1 == nullptr )
  {
    sub_10147F40(&dword_1053E420);
    goto LABEL_10;
  }
  return 1;
}
