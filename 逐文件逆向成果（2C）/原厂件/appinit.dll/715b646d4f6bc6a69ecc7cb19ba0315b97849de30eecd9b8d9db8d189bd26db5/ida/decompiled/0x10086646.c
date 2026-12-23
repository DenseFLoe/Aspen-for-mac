int __cdecl sub_10086646(
        HKEY hKey,
        LPCSTR lpSubKey,
        LPCSTR lpValueName,
        HKEY phkResult,
        LPBYTE lpData,
        char *Destination)
{
  LSTATUS v6; // eax
  char *v7; // eax
  LSTATUS v9; // eax
  char *v10; // eax
  char v11[256]; // [esp+0h] [ebp-108h] BYREF
  DWORD Type; // [esp+100h] [ebp-8h] BYREF
  DWORD cbData; // [esp+104h] [ebp-4h] BYREF

  cbData = (DWORD)phkResult;
  v6 = RegOpenKeyA(hKey, lpSubKey, &phkResult);
  if ( v6 != 0 )
  {
    SetLastError(v6);
    v7 = sub_1003045C(v11, 256);
    sub_1020DAB0(Destination, "Could not open registry key %s. %s", lpSubKey, v7);
    return 0;
  }
  v9 = RegQueryValueExA(phkResult, lpValueName, nullptr, &Type, lpData, &cbData);
  if ( v9 != 0 )
  {
    SetLastError(v9);
    v10 = sub_1003045C(v11, 256);
    sub_1020DAB0(Destination, "Could not read registry value %s. %s", lpValueName, v10);
    RegCloseKey(phkResult);
    return 0;
  }
  RegCloseKey(phkResult);
  strcpy(Destination, "Operation complete.");
  return 1;
}
