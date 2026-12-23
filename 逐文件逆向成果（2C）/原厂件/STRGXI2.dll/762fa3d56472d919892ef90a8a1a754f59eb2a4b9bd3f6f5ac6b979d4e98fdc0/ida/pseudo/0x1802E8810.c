// Hidden C++ exception states: #wind=1
void sub_1802E8810()
{
  HKEY hKey; // [rsp+58h] [rbp-1A0h] BYREF
  DWORD Type; // [rsp+60h] [rbp-198h] BYREF
  DWORD cbData; // [rsp+64h] [rbp-194h] BYREF
  LSTATUS v3; // [rsp+68h] [rbp-190h]
  BYTE *lpData; // [rsp+70h] [rbp-188h]
  __time64_t Time[2]; // [rsp+78h] [rbp-180h] BYREF
  DWORD v6[2]; // [rsp+88h] [rbp-170h]
  __int64 v7; // [rsp+90h] [rbp-168h]
  __int64 v8; // [rsp+A0h] [rbp-158h]
  __int64 v9; // [rsp+A8h] [rbp-150h]
  __int64 v10[4]; // [rsp+B0h] [rbp-148h] BYREF
  BYTE Data[272]; // [rsp+D0h] [rbp-128h] BYREF

  v8 = -2;
  try
  {
    Time[0] = 0;
    time64(Time);
    v7 = 0;
    v9 = sub_1802F0430(v10, Time[0]);
    sub_1802DC440(v10);
    hKey = nullptr;
    if ( RegCreateKeyExA(
           HKEY_CURRENT_USER,
           "Software\\Aspentech\\SLM\\Configuration",
           0,
           nullptr,
           0,
           0xF003Fu,
           nullptr,
           &hKey,
           nullptr) == 0
      && hKey != nullptr )
    {
      Time[1] = 0;
      Data[0] = 0;
      Type = 0;
      cbData = 260;
      v3 = RegQueryValueExA(hKey, "Offline", nullptr, &Type, Data, &cbData);
      if ( v3 != 0 )
      {
        *(_QWORD *)v6 = v10[2];
        if ( v10[3] < 0x10uLL )
          lpData = (BYTE *)v10;
        else
          lpData = (BYTE *)v10[0];
        RegSetValueExA(hKey, "Offline", 0, 1u, lpData, v6[0]);
      }
      RegCloseKey(hKey);
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, 1, 0);
  }
  catch ( ... )
  {
  }
}
