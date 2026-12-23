BYTE *__cdecl sub_102559D0(LPCWSTR lpValueName, LPCWSTR lpSubKey, HKEY hKey)
{
  BYTE *v3; // esi
  char v5; // bl
  WCHAR Class[260]; // [esp+Ch] [ebp-240h] BYREF
  struct _FILETIME ftLastWriteTime; // [esp+214h] [ebp-38h] BYREF
  int v8; // [esp+21Ch] [ebp-30h] BYREF
  DWORD cbMaxSubKeyLen; // [esp+220h] [ebp-2Ch] BYREF
  DWORD cbMaxClassLen; // [esp+224h] [ebp-28h] BYREF
  DWORD cValues; // [esp+228h] [ebp-24h] BYREF
  DWORD cbMaxValueNameLen; // [esp+22Ch] [ebp-20h] BYREF
  DWORD cbMaxValueLen; // [esp+230h] [ebp-1Ch] BYREF
  DWORD cbSecurityDescriptor; // [esp+234h] [ebp-18h] BYREF
  DWORD cchClass; // [esp+238h] [ebp-14h] BYREF
  DWORD cSubKeys; // [esp+23Ch] [ebp-10h] BYREF
  DWORD Type; // [esp+240h] [ebp-Ch] BYREF
  HKEY phkResult; // [esp+244h] [ebp-8h] BYREF
  HKEY v19; // [esp+248h] [ebp-4h] BYREF

  v3 = nullptr;
  memset(Class, 0, sizeof(Class));
  cchClass = 260;
  cSubKeys = 0;
  if ( RegOpenKeyExW(hKey, lpSubKey, 0, 0x101u, &phkResult) != 0 )
    return nullptr;
  RegQueryInfoKeyW(
    phkResult,
    Class,
    &cchClass,
    nullptr,
    &cSubKeys,
    &cbMaxSubKeyLen,
    &cbMaxClassLen,
    &cValues,
    &cbMaxValueNameLen,
    &cbMaxValueLen,
    &cbSecurityDescriptor,
    &ftLastWriteTime);
  if ( RegOpenKeyExW(hKey, lpSubKey, 0, 1u, &v19) == 0 )
  {
    v5 = sub_102553C0(v19, lpValueName, lpSubKey, (DWORD *)&v8, &Type, hKey);
    RegCloseKey(v19);
    if ( v5 != 0 )
    {
      Type = 1;
      v19 = (HKEY)1024;
      if ( RegQueryValueExW(phkResult, lpValueName, nullptr, &Type, nullptr, (LPDWORD)&v19) == 0 )
      {
        v3 = (BYTE *)malloc((size_t)v19);
        RegQueryValueExW(phkResult, lpValueName, nullptr, &Type, v3, (LPDWORD)&v19);
      }
    }
  }
  RegCloseKey(phkResult);
  return v3;
}
