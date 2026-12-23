__int64 __fastcall sub_18019AE80(LPCSTR lpSubKey, LPCSTR lpFileName, _DWORD *a3)
{
  int v6; // eax
  int v7; // eax
  LSTATUS v8; // ebx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  unsigned int Time; // [rsp+38h] [rbp-20h] BYREF
  CHAR ValueName[8]; // [rsp+40h] [rbp-18h] BYREF

  ValueName[6] = 0;
  strcpy(ValueName, "Value");
  if ( RegOpenKeyExA(HKEY_CLASSES_ROOT, lpSubKey, 0, 0xF003Fu, &hKey) != 0 )
    return 128;
  j__time64_1((__time64_t *)&Time);
  *(_DWORD *)&Data = sub_1801E9A50(Time);
  if ( *a3 != 2 )
  {
    v6 = sub_18019BBB0(lpFileName);
    if ( v6 == 0 )
      return 0x8000;
    if ( v6 == 2 )
    {
      if ( RegSetValueExA(hKey, ValueName, 0, 4u, &Data, 4u) != 0 )
      {
        RegCloseKey(hKey);
        return 256;
      }
      RegCloseKey(hKey);
    }
    return 0;
  }
  v7 = sub_18019BBB0(lpFileName);
  if ( v7 == 0 )
    return 0x8000;
  if ( v7 != 2 )
    return 0;
  v8 = RegSetValueExA(hKey, ValueName, 0, 4u, &Data, 4u);
  RegCloseKey(hKey);
  return v8 != 0 ? 0x100 : 0;
}
