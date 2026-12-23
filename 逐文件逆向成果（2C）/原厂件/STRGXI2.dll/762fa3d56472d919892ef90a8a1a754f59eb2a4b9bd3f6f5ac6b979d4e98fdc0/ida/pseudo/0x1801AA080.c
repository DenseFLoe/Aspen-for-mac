LSTATUS __fastcall sub_1801AA080(LPBYTE lpData, LPCSTR lpSubKey)
{
  LSTATUS result; // eax
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+18h] BYREF
  DWORD Type; // [rsp+68h] [rbp+20h] BYREF

  result = RegOpenKeyExA(HKEY_LOCAL_MACHINE, aSoftwareMicros_4, 0, 0x20019u, &hKey);
  if ( result == 0 )
  {
    if ( RegOpenKeyExA(hKey, lpSubKey, 0, 0x20019u, &phkResult) == 0 )
    {
      cbData = 1040;
      if ( RegQueryValueExA(phkResult, aServicename_1, nullptr, &Type, lpData, &cbData) != 0 || Type != 1 )
        return -1;
      RegCloseKey(phkResult);
    }
    RegCloseKey(hKey);
    return 0;
  }
  return result;
}
