// Hidden C++ exception states: #wind=2
__int64 sub_18033A050()
{
  unsigned __int8 v1; // [rsp+30h] [rbp-1D8h]
  DWORD Type; // [rsp+38h] [rbp-1D0h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-1CCh] BYREF
  HKEY hKey; // [rsp+40h] [rbp-1C8h] BYREF
  LPCSTR v5; // [rsp+48h] [rbp-1C0h]
  unsigned __int64 v6; // [rsp+50h] [rbp-1B8h]
  unsigned __int64 v7; // [rsp+58h] [rbp-1B0h]
  LPCSTR lpSubKey; // [rsp+60h] [rbp-1A8h]
  __int64 v9; // [rsp+68h] [rbp-1A0h]
  __int64 v10; // [rsp+70h] [rbp-198h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+78h] [rbp-190h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+80h] [rbp-188h]
  __int64 v13; // [rsp+88h] [rbp-180h]
  _BYTE v14[16]; // [rsp+98h] [rbp-170h] BYREF
  __int64 v15; // [rsp+A8h] [rbp-160h]
  _BYTE v16[16]; // [rsp+B8h] [rbp-150h] BYREF
  __int64 v17; // [rsp+C8h] [rbp-140h]
  BYTE Data[272]; // [rsp+E0h] [rbp-128h] BYREF

  v13 = -2;
  v1 = 0;
  try
  {
    if ( qword_18054D6B0[3] < 0x10u )
      v5 = (LPCSTR)qword_18054D6B0;
    else
      v5 = (LPCSTR)qword_18054D6B0[0];
    lpSubKey = v5;
    if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, v5, 0, 0x20119u, &hKey) == 0 )
    {
      v11 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
              &Default);
      v12 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
              &Default);
      Type = 0;
      cbData = 260;
      if ( RegQueryValueExA(hKey, "HostName", nullptr, &Type, Data, &cbData) == 0 && Type == 1 )
      {
        if ( Data[0] != 0 )
          v6 = strlen((const char *)Data);
        else
          v6 = 0;
        std::string::assign(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
          (const char *)Data,
          v6);
      }
      if ( RegQueryValueExA(hKey, "VirtualMachineName", nullptr, &Type, Data, &cbData) == 0 && Type == 1 )
      {
        if ( Data[0] != 0 )
          v7 = strlen((const char *)Data);
        else
          v7 = 0;
        std::string::assign(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
          (const char *)Data,
          v7);
      }
      v9 = v17;
      if ( v17 != 0 )
      {
        v10 = v15;
        if ( v15 != 0 )
          v1 = 1;
      }
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
        1,
        0);
    }
    RegCloseKey(hKey);
  }
  catch ( ... )
  {
    return 0;
  }
  return v1;
}
