// Hidden C++ exception states: #wind=5
void __fastcall sub_180325B60(__int64 a1, __int64 a2)
{
  LSTATUS v2; // [rsp+50h] [rbp-1D8h]
  LSTATUS v3; // [rsp+54h] [rbp-1D4h]
  BYTE Data[8]; // [rsp+58h] [rbp-1D0h] BYREF
  BYTE *lpData; // [rsp+60h] [rbp-1C8h]
  LPCSTR lpSubKey; // [rsp+68h] [rbp-1C0h]
  HKEY hKey; // [rsp+70h] [rbp-1B8h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+78h] [rbp-1B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+80h] [rbp-1A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+88h] [rbp-1A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+90h] [rbp-198h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+98h] [rbp-190h]
  _BYTE *v13; // [rsp+A0h] [rbp-188h]
  DWORD cbData[2]; // [rsp+A8h] [rbp-180h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v15; // [rsp+B0h] [rbp-178h]
  _BYTE *v16; // [rsp+B8h] [rbp-170h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+C0h] [rbp-168h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+C8h] [rbp-160h]
  __int64 v19; // [rsp+E0h] [rbp-148h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+E8h] [rbp-140h]
  _BYTE v21[32]; // [rsp+F0h] [rbp-138h] BYREF
  _BYTE v22[32]; // [rsp+110h] [rbp-118h] BYREF
  _BYTE v23[16]; // [rsp+130h] [rbp-F8h] BYREF
  __int64 v24; // [rsp+140h] [rbp-E8h]
  __int64 v25; // [rsp+148h] [rbp-E0h]
  _QWORD v26[4]; // [rsp+150h] [rbp-D8h] BYREF
  _QWORD v27[4]; // [rsp+170h] [rbp-B8h] BYREF
  _BYTE v28[32]; // [rsp+190h] [rbp-98h] BYREF
  _BYTE v29[32]; // [rsp+1B0h] [rbp-78h] BYREF
  _BYTE v30[32]; // [rsp+1D0h] [rbp-58h] BYREF
  _BYTE v31[32]; // [rsp+1F0h] [rbp-38h] BYREF

  v19 = -2;
  v24 = 0;
  v25 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23, 0, 0);
  sub_180243F70((__int64)v27, "SYSTEM\\CurrentControlSet\\Services\\EventLog\\Application\\", a2);
  try
  {
    if ( v27[3] < 0x10u )
      lpSubKey = (LPCSTR)v27;
    else
      lpSubKey = (LPCSTR)v27[0];
    v3 = RegCreateKeyExA(HKEY_LOCAL_MACHINE, lpSubKey, 0, nullptr, 0, 2u, nullptr, &hKey, nullptr);
    if ( v3 != 0 )
    {
      v10 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28, v3);
      v12 = v10;
      v8 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                                   (__int64)v30,
                                                                                                   (__int64)"Failed to install source values: ",
                                                                                                   (__int64)v10);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
        v8);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30,
        1,
        0);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28,
        1,
        0);
      v16 = v22;
      v18 = sub_180247840(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22,
              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
      sub_1802E9DE0(v18);
    }
    else
    {
      v20 = sub_1802E39C0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26);
      *(_DWORD *)Data = 7;
      *(_QWORD *)cbData = v26[2];
      if ( v26[3] < 0x10u )
        lpData = (BYTE *)v26;
      else
        lpData = (BYTE *)v26[0];
      v2 = RegSetValueExA(hKey, "EventMessageFile", 0, 1u, lpData, cbData[0]);
      if ( v2 == 0 )
        v2 = RegSetValueExA(hKey, "TypesSupported", 0, 4u, Data, 4u);
      if ( v2 != 0 )
      {
        v17 = sub_1802584D0(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
                v2);
        v11 = v17;
        v15 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v29, (__int64)"Failed to install source values: ", (__int64)v17);
        std::string::operator=(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23,
          v15);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29,
          1,
          0);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
          1,
          0);
        v13 = v21;
        v9 = sub_180247840(
               (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21,
               (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23);
        sub_1802E9DE0(v9);
      }
      RegCloseKey(hKey);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v26,
        1,
        0);
    }
  }
  catch ( ... )
  {
  }
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v27, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v23, 1, 0);
}
