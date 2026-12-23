__int64 sub_1800560E0()
{
  int v0; // ecx
  int v2; // edx
  unsigned __int8 v3; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int8 v4; // [rsp+31h] [rbp-437h] BYREF
  unsigned __int8 v5; // [rsp+32h] [rbp-436h] BYREF
  unsigned __int8 v6; // [rsp+33h] [rbp-435h] BYREF
  _BYTE v7[1040]; // [rsp+40h] [rbp-428h] BYREF

  v0 = dword_1804FC59C;
  if ( dword_1804FC59C != 0 )
  {
    v2 = dword_1804FC5A0;
  }
  else
  {
    if ( (unsigned __int16)sub_180083D20(v7, 1028) != 0
      || (unsigned __int16)sub_180083DB0(v7) != 0
      || (unsigned __int16)sub_180083EB0(
                             (unsigned int)v7,
                             (unsigned int)&v4,
                             (unsigned int)&v6,
                             (unsigned int)&v3,
                             (__int64)&v5) != 0 )
    {
      return 0xFFFFFFFFLL;
    }
    v0 = v4;
    v2 = v6;
    dword_1804FC5A4 = v3;
    dword_1804FC59C = v4;
    dword_1804FC5A8 = v5;
    dword_1804FC5A0 = v6;
  }
  if ( v0 < 5 )
    return 0;
  if ( v0 == 5 )
    return v2 > 36;
  return 1;
}
