int __cdecl sub_102551F0(LPCWSTR lpSubKey, LPCWSTR lpValueName)
{
  int v3; // [esp+0h] [ebp-Ch] BYREF
  int v4; // [esp+4h] [ebp-8h] BYREF
  HKEY phkResult; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  if ( RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 1u, &phkResult) != 0 )
    return 0;
  sub_10254300(phkResult, lpValueName, lpSubKey, (DWORD *)&v3, &v4, HKEY_CURRENT_USER);
  RegCloseKey(phkResult);
  return v4;
}
