LSTATUS __cdecl sub_100BBA80(LPBYTE lpData, LPCSTR lpSubKey)
{
  LSTATUS result; // eax
  HKEY hKey; // [esp+4h] [ebp-10h] BYREF
  HKEY phkResult; // [esp+8h] [ebp-Ch] BYREF
  DWORD cbData; // [esp+Ch] [ebp-8h] BYREF
  DWORD Type; // [esp+10h] [ebp-4h] BYREF

  result = RegOpenKeyExA(
             HKEY_LOCAL_MACHINE,
             "Software\\Microsoft\\Windows NT\\CurrentVersion\\NetworkCards",
             0,
             0x20019u,
             &phkResult);
  if ( result == 0 )
  {
    if ( RegOpenKeyExA(phkResult, lpSubKey, 0, 0x20019u, &hKey) == 0 )
    {
      cbData = 260;
      if ( RegQueryValueExA(hKey, "ServiceName", nullptr, &Type, lpData, &cbData) != 0 || Type != 1 )
        return -1;
      RegCloseKey(hKey);
    }
    RegCloseKey(phkResult);
    return 0;
  }
  return result;
}
