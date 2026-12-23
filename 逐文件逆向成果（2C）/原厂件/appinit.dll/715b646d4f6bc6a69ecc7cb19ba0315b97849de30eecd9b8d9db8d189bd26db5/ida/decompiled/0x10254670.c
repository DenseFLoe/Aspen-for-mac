_DWORD *__cdecl sub_10254670(HKEY hKey, LPCWSTR lpSubKey)
{
  _DWORD *v2; // edi
  DWORD i; // esi
  wchar_t *v4; // eax
  WCHAR Class[260]; // [esp+4h] [ebp-438h] BYREF
  WCHAR Name[256]; // [esp+20Ch] [ebp-230h] BYREF
  struct _FILETIME ftLastWriteTime; // [esp+40Ch] [ebp-30h] BYREF
  DWORD cbMaxSubKeyLen; // [esp+414h] [ebp-28h] BYREF
  DWORD cbMaxClassLen; // [esp+418h] [ebp-24h] BYREF
  DWORD cValues; // [esp+41Ch] [ebp-20h] BYREF
  DWORD cbMaxValueNameLen; // [esp+420h] [ebp-1Ch] BYREF
  DWORD cbMaxValueLen; // [esp+424h] [ebp-18h] BYREF
  DWORD cbSecurityDescriptor; // [esp+428h] [ebp-14h] BYREF
  DWORD cchName; // [esp+42Ch] [ebp-10h] BYREF
  DWORD cchClass; // [esp+430h] [ebp-Ch] BYREF
  HKEY phkResult; // [esp+434h] [ebp-8h] BYREF
  DWORD cSubKeys; // [esp+438h] [ebp-4h] BYREF

  v2 = malloc(0x10u);
  if ( sub_10235970(v2) != 0 && RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, &phkResult) == 0 )
  {
    memset(Class, 0, sizeof(Class));
    cchClass = 260;
    cSubKeys = 0;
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
    if ( cSubKeys != 0 )
    {
      for ( i = 0; i < cSubKeys; ++i )
      {
        cchName = 255;
        if ( RegEnumKeyExW(phkResult, i, Name, &cchName, nullptr, nullptr, nullptr, &ftLastWriteTime) == 0 )
        {
          v4 = _wcsdup(Name);
          if ( v4 != nullptr )
            sub_102353C0((int)v2, (int)v4);
        }
      }
    }
    RegCloseKey(phkResult);
  }
  return v2;
}
