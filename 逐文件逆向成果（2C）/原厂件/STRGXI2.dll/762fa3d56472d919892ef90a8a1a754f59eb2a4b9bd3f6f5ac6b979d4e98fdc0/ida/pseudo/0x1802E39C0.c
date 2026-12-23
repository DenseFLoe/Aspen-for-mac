// Hidden C++ exception states: #wind=2
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E39C0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  DWORD Type; // [rsp+34h] [rbp-1D4h] BYREF
  int v3; // [rsp+38h] [rbp-1D0h]
  DWORD cbData; // [rsp+3Ch] [rbp-1CCh] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-1C8h] BYREF
  unsigned __int64 v6; // [rsp+50h] [rbp-1B8h]
  LPCSTR lpSubKey; // [rsp+58h] [rbp-1B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+60h] [rbp-1A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+68h] [rbp-1A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+70h] [rbp-198h]
  __int64 v11; // [rsp+78h] [rbp-190h]
  _BYTE v12[32]; // [rsp+80h] [rbp-188h] BYREF
  _BYTE v13[32]; // [rsp+A0h] [rbp-168h] BYREF
  BYTE v14[32]; // [rsp+C0h] [rbp-148h] BYREF
  BYTE Data[272]; // [rsp+E0h] [rbp-128h] BYREF

  v11 = -2;
  v3 = 0;
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, &Default);
  hKey[1] = nullptr;
  Data[0] = 0;
  lpSubKey = "SOFTWARE\\Classes\\CLSID\\{1460FDB4-752B-11d4-B067-0090271CF383}\\InprocServer32";
  hKey[0] = nullptr;
  if ( RegOpenKeyExA(
         HKEY_LOCAL_MACHINE,
         "SOFTWARE\\Classes\\CLSID\\{1460FDB4-752B-11d4-B067-0090271CF383}\\InprocServer32",
         0,
         1u,
         hKey) == 0 )
  {
    Type = 0;
    cbData = 260;
    if ( RegQueryValueExA(hKey[0], &Default, nullptr, &Type, Data, &cbData) != 0 || Type != 1 )
    {
      v9 = sub_1802DF6B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
      v8 = v9;
      v10 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                    (__int64)v13,
                                                                                                    v9,
                                                                                                    "strgxi2.dll");
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
        v10);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
        1,
        0);
    }
    else
    {
      strlen((const char *)Data);
      if ( Data[0] != 0 )
        v6 = strlen((const char *)Data);
      else
        v6 = 0;
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
        (const char *)Data,
        v6);
    }
    RegCloseKey(hKey[0]);
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  v3 |= 1u;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, 1, 0);
  return a1;
}
