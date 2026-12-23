// Hidden C++ exception states: #wind=1
__int64 sub_1802597C0()
{
  __int64 v1; // [rsp+0h] [rbp-A58h] BYREF
  LSTATUS v2; // [rsp+40h] [rbp-A18h]
  DWORD v3; // [rsp+44h] [rbp-A14h]
  HKEY phkResult; // [rsp+48h] [rbp-A10h] BYREF
  DWORD Type; // [rsp+50h] [rbp-A08h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A00h] BYREF
  unsigned int v7; // [rsp+60h] [rbp-9F8h]
  LPOLESTR lpsz; // [rsp+68h] [rbp-9F0h] BYREF
  DWORD cbData; // [rsp+70h] [rbp-9E8h] BYREF
  LSTATUS v10; // [rsp+74h] [rbp-9E4h]
  DWORD cchValueName; // [rsp+78h] [rbp-9E0h] BYREF
  HRESULT v12; // [rsp+7Ch] [rbp-9DCh]
  DWORD dwIndex; // [rsp+80h] [rbp-9D8h]
  __int64 v14; // [rsp+88h] [rbp-9D0h]
  CHAR v15[32]; // [rsp+90h] [rbp-9C8h] BYREF
  CHAR SubKey[128]; // [rsp+B0h] [rbp-9A8h] BYREF
  CHAR Filename[272]; // [rsp+130h] [rbp-928h] BYREF
  CHAR ValueName[1024]; // [rsp+240h] [rbp-818h] BYREF
  BYTE Data[1048]; // [rsp+640h] [rbp-418h] BYREF

  v14 = -2;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
  if ( GetModuleFileNameA(nullptr, Filename, 0x104u) != 0 && &v1 != (__int64 *)-304LL )
  {
    hKey = nullptr;
    v2 = 0;
    v2 = RegOpenKeyExA(HKEY_CLASSES_ROOT, "CLSID", 0, 0x20019u, &hKey);
    if ( v2 == 0 && hKey != nullptr )
    {
      lpsz = nullptr;
      v12 = StringFromIID(&stru_1803DD328, &lpsz);
      if ( v12 >= 0 )
      {
        wcstombs(SubKey, lpsz, 0x80u);
        CoTaskMemFree(lpsz);
      }
      phkResult = nullptr;
      v2 = RegOpenKeyExA(hKey, SubKey, 0, 0x20019u, &phkResult);
      if ( v2 == 0 && phkResult != nullptr )
      {
        v2 = RegOpenKeyExA(phkResult, "InProcServer32", 0, 0x20019u, &phkResult);
        if ( v2 == 0 && phkResult != nullptr )
        {
          Type = 0;
          cchValueName = 1024;
          cbData = 1024;
          v3 = 0;
          while ( 1 )
          {
            dwIndex = v3;
            v10 = RegEnumValueA(phkResult, v3++, ValueName, &cchValueName, nullptr, &Type, Data, &cbData);
            if ( v10 != 0 )
              break;
            if ( Type == 1 && strcmp(ValueName, Str2) == 0 )
              sub_180249650(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
                (const char *)Data);
          }
        }
        RegCloseKey(phkResult);
      }
      RegCloseKey(hKey);
    }
  }
  v7 = sub_180259C20(v15);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
  return v7;
}
