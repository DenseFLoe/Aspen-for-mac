// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F5880(HKEY a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v5; // [rsp+50h] [rbp-B8h]
  HKEY phkResult; // [rsp+58h] [rbp-B0h] BYREF
  BYTE *lpData; // [rsp+60h] [rbp-A8h]
  LPCSTR lpSubKey; // [rsp+68h] [rbp-A0h]
  LPCSTR lpValueName; // [rsp+70h] [rbp-98h]
  __int64 v10; // [rsp+78h] [rbp-90h]
  __int64 v11; // [rsp+80h] [rbp-88h]
  DWORD cbData[2]; // [rsp+88h] [rbp-80h]
  const CHAR *v13; // [rsp+90h] [rbp-78h]
  BYTE *v14; // [rsp+98h] [rbp-70h]
  const CHAR *v15; // [rsp+A0h] [rbp-68h]
  __int64 v16; // [rsp+A8h] [rbp-60h]
  _BYTE v17[64]; // [rsp+B0h] [rbp-58h] BYREF

  v16 = -2;
  v5 = 0;
  v10 = *(_QWORD *)(a2 + 16);
  if ( v10 != 0 )
  {
    v11 = *(_QWORD *)(a3 + 16);
    if ( v11 != 0 )
    {
      sub_1802F3CB0((__int64)v17);
      if ( (unsigned __int8)sub_1802F4F20(
                              (__int64)v17,
                              a1,
                              (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2) != 0 )
      {
        if ( sub_1802F4DF0((__int64)v17, a3) )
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
            lpSubKey = v13;
            lpSubKey = *(LPCSTR *)a2;
          }
          if ( RegCreateKeyExA(a1, lpSubKey, 0, nullptr, 0, 0xF003Fu, nullptr, &phkResult, nullptr) == 0
            && phkResult != nullptr )
          {
            *(_QWORD *)cbData = *(_QWORD *)(a4 + 16);
            if ( *(_QWORD *)(a4 + 24) < 0x10u )
            {
              lpData = (BYTE *)a4;
            }
            else
            {
              lpData = v14;
              lpData = *(BYTE **)a4;
            }
            if ( *(_QWORD *)(a3 + 24) < 0x10u )
            {
              lpValueName = (LPCSTR)a3;
            }
            else
            {
              lpValueName = v15;
              lpValueName = *(LPCSTR *)a3;
            }
            if ( RegSetValueExA(phkResult, lpValueName, 0, 1u, lpData, cbData[0]) == 0 )
              v5 = 1;
            RegCloseKey(phkResult);
          }
        }
      }
      sub_1802F3DE0((__int64)v17);
    }
  }
  return v5;
}
