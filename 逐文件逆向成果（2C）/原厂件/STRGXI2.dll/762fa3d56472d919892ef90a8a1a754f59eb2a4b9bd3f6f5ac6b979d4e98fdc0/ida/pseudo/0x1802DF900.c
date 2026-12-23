// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802DF900(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  DWORD Type; // [rsp+38h] [rbp-180h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-17Ch] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-178h] BYREF
  unsigned __int64 v5; // [rsp+50h] [rbp-168h]
  unsigned __int64 v6; // [rsp+58h] [rbp-160h]
  LPCSTR lpSubKey; // [rsp+60h] [rbp-158h]
  __int64 v8; // [rsp+68h] [rbp-150h]
  _BYTE v9[16]; // [rsp+70h] [rbp-148h] BYREF
  __int64 v10; // [rsp+80h] [rbp-138h]
  __int64 v11; // [rsp+88h] [rbp-130h]
  BYTE Data[272]; // [rsp+90h] [rbp-128h] BYREF

  v8 = -2;
  v10 = 0;
  v11 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 0, 0);
  hKey[1] = nullptr;
  Data[0] = 0;
  lpSubKey = "Software\\Microsoft\\Windows\\CurrentVersion";
  hKey[0] = nullptr;
  if ( RegOpenKeyExA(HKEY_LOCAL_MACHINE, "Software\\Microsoft\\Windows\\CurrentVersion", 0, 0x201u, hKey) == 0 )
  {
    Type = 0;
    cbData = 260;
    if ( RegQueryValueExA(hKey[0], "CommonFilesDir", nullptr, &Type, Data, &cbData) != 0 || Type != 1 )
    {
      v6 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
        &Default,
        0);
    }
    else
    {
      strcat((char *)Data, "\\Aspentech Shared\\");
      strlen((const char *)Data);
      if ( Data[0] != 0 )
        v5 = strlen((const char *)Data);
      else
        v5 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
        (const char *)Data,
        v5);
    }
    RegCloseKey(hKey[0]);
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
  return a1;
}
