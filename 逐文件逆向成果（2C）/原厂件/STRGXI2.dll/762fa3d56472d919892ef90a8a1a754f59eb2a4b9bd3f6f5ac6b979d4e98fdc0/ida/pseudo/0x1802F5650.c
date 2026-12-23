// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F5650(HKEY a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int8 v5; // [rsp+50h] [rbp-A8h]
  HKEY phkResult; // [rsp+58h] [rbp-A0h] BYREF
  LPCSTR lpSubKey; // [rsp+60h] [rbp-98h]
  LPCSTR lpValueName; // [rsp+68h] [rbp-90h]
  __int64 v9; // [rsp+70h] [rbp-88h]
  __int64 v10; // [rsp+78h] [rbp-80h]
  const CHAR *v11; // [rsp+80h] [rbp-78h]
  const CHAR *v12; // [rsp+88h] [rbp-70h]
  __int64 v13; // [rsp+90h] [rbp-68h]
  _BYTE v14[64]; // [rsp+A0h] [rbp-58h] BYREF
  int Data; // [rsp+118h] [rbp+20h] BYREF

  Data = a4;
  v13 = -2;
  v5 = 0;
  v9 = *(_QWORD *)(a2 + 16);
  if ( v9 != 0 )
  {
    v10 = *(_QWORD *)(a3 + 16);
    if ( v10 != 0 )
    {
      sub_1802F3CB0((__int64)v14);
      if ( (unsigned __int8)sub_1802F4F20(
                              (__int64)v14,
                              a1,
                              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2) != 0 )
      {
        if ( sub_1802F4DF0((__int64)v14, a3) )
        {
          v5 = 1;
        }
        else
        {
          phkResult = nullptr;
          if ( *(_QWORD *)(a2 + 24) < 0x10u )
          {
            lpSubKey = (LPCSTR)a2;
          }
          else
          {
            lpSubKey = v11;
            lpSubKey = *(LPCSTR *)a2;
          }
          if ( RegCreateKeyExA(a1, lpSubKey, 0, nullptr, 0, 0xF003Fu, nullptr, &phkResult, nullptr) == 0
            && phkResult != nullptr )
          {
            if ( *(_QWORD *)(a3 + 24) < 0x10u )
            {
              lpValueName = (LPCSTR)a3;
            }
            else
            {
              lpValueName = v12;
              lpValueName = *(LPCSTR *)a3;
            }
            if ( RegSetValueExA(phkResult, lpValueName, 0, 4u, (const BYTE *)&Data, 4u) == 0 )
              v5 = 1;
            RegCloseKey(phkResult);
          }
        }
      }
      sub_1802F3DE0((__int64)v14);
    }
  }
  return v5;
}
