LSTATUS __cdecl sub_100142C2(LPBYTE lpData, LPCSTR lpSubKey)
{
  LSTATUS result; // eax
  DWORD Type; // [esp+8h] [ebp-10h] BYREF
  DWORD cbData; // [esp+Ch] [ebp-Ch] BYREF
  HKEY phkResult; // [esp+10h] [ebp-8h] BYREF
  HKEY hKey; // [esp+14h] [ebp-4h] BYREF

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
      cbData = 1040;
      if ( RegQueryValueExA(hKey, "ServiceName", nullptr, &Type, lpData, &cbData) != 0 || Type != 1 )
        return -1;
      RegCloseKey(hKey);
    }
    RegCloseKey(phkResult);
    return 0;
  }
  return result;
}
