const char *__cdecl sub_102557F0(const char *a1, const char *a2, HKEY hKey)
{
  const char *result; // eax
  char *v4; // edi
  char *v5; // ebx
  int v6; // esi
  char v7; // bl
  BYTE *v8; // esi
  char *v9; // ecx
  __int16 v10; // ax
  char *v11; // ecx
  __int16 v12; // ax
  WCHAR Class[260]; // [esp+4h] [ebp-244h] BYREF
  struct _FILETIME ftLastWriteTime; // [esp+20Ch] [ebp-3Ch] BYREF
  int v15; // [esp+214h] [ebp-34h] BYREF
  DWORD cbMaxSubKeyLen; // [esp+218h] [ebp-30h] BYREF
  DWORD cbMaxClassLen; // [esp+21Ch] [ebp-2Ch] BYREF
  DWORD cValues; // [esp+220h] [ebp-28h] BYREF
  DWORD cbMaxValueNameLen; // [esp+224h] [ebp-24h] BYREF
  DWORD cbMaxValueLen; // [esp+228h] [ebp-20h] BYREF
  DWORD cbSecurityDescriptor; // [esp+22Ch] [ebp-1Ch] BYREF
  DWORD cchClass; // [esp+230h] [ebp-18h] BYREF
  DWORD cSubKeys; // [esp+234h] [ebp-14h] BYREF
  DWORD Type; // [esp+238h] [ebp-10h] BYREF
  char *v25; // [esp+23Ch] [ebp-Ch]
  HKEY phkResult; // [esp+240h] [ebp-8h] BYREF
  HKEY v27; // [esp+244h] [ebp-4h] BYREF

  result = sub_1023AB30(a1);
  v4 = (char *)result;
  if ( result != nullptr )
  {
    v5 = (char *)sub_1023AB30(a2);
    v25 = v5;
    if ( v5 == nullptr )
    {
      memset(v4, 0, 2 * wcslen((const unsigned __int16 *)v4));
      return nullptr;
    }
    memset(Class, 0, sizeof(Class));
    cchClass = 260;
    cSubKeys = 0;
    if ( RegOpenKeyExW(hKey, (LPCWSTR)v5, 0, 0x101u, &phkResult) != 0 )
    {
      v6 = 0;
      goto LABEL_13;
    }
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
    if ( RegOpenKeyExW(hKey, (LPCWSTR)v5, 0, 1u, &v27) == 0 )
    {
      v7 = sub_102553C0(v27, (LPCWSTR)v4, (LPCWSTR)v5, (DWORD *)&v15, &Type, hKey);
      RegCloseKey(v27);
      if ( v7 != 0 )
      {
        Type = 4;
        v27 = (HKEY)4;
        if ( RegQueryValueExW(phkResult, (LPCWSTR)v4, nullptr, &Type, nullptr, (LPDWORD)&v27) == 0 )
        {
          v8 = (BYTE *)malloc((size_t)v27);
          RegQueryValueExW(phkResult, (LPCWSTR)v4, nullptr, &Type, v8, (LPDWORD)&v27);
          v6 = *(_DWORD *)v8;
          v5 = v25;
LABEL_12:
          RegCloseKey(phkResult);
LABEL_13:
          v9 = v4;
          do
          {
            v10 = *(_WORD *)v9;
            v9 += 2;
          }
          while ( v10 != 0 );
          memset(v4, 0, 2 * ((v9 - (v4 + 2)) >> 1));
          free(v4);
          v11 = v5;
          do
          {
            v12 = *(_WORD *)v11;
            v11 += 2;
          }
          while ( v12 != 0 );
          memset(v5, 0, 2 * ((v11 - (v5 + 2)) >> 1));
          free(v5);
          return (const char *)v6;
        }
      }
      v5 = v25;
    }
    v6 = 0;
    goto LABEL_12;
  }
  return result;
}
