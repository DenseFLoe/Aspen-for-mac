LSTATUS __fastcall sub_180016550(LPBYTE lpData, DWORD dwIndex)
{
  LSTATUS result; // eax
  LSTATUS v5; // ebx
  DWORD cchName; // [rsp+40h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-30h] BYREF
  CHAR Name[16]; // [rsp+50h] [rbp-28h] BYREF

  cchName = 16;
  result = RegOpenKeyExA(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey);
  if ( result == 0 )
  {
    v5 = RegEnumKeyExA(hKey, dwIndex, Name, &cchName, nullptr, nullptr, nullptr, nullptr);
    RegCloseKey(hKey);
    if ( v5 != 0 )
      return v5;
    else
      return sub_180016440(lpData, Name);
  }
  return result;
}
