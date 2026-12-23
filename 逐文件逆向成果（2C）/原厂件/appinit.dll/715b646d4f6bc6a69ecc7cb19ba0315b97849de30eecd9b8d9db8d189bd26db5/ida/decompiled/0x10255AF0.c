const char *__cdecl sub_10255AF0(const char *a1, const char *a2, HKEY hKey)
{
  const char *result; // eax
  WCHAR *v4; // esi
  char *v5; // edi
  BYTE *v6; // ebx
  char v7; // bl
  WCHAR *v8; // ecx
  __int16 v9; // ax
  char *v10; // ecx
  __int16 v11; // ax
  WCHAR Class[260]; // [esp+4h] [ebp-240h] BYREF
  struct _FILETIME ftLastWriteTime; // [esp+20Ch] [ebp-38h] BYREF
  int v14; // [esp+214h] [ebp-30h] BYREF
  DWORD cbMaxSubKeyLen; // [esp+218h] [ebp-2Ch] BYREF
  DWORD cbMaxClassLen; // [esp+21Ch] [ebp-28h] BYREF
  DWORD cValues; // [esp+220h] [ebp-24h] BYREF
  DWORD cbMaxValueNameLen; // [esp+224h] [ebp-20h] BYREF
  DWORD cbMaxValueLen; // [esp+228h] [ebp-1Ch] BYREF
  DWORD cbSecurityDescriptor; // [esp+22Ch] [ebp-18h] BYREF
  DWORD cchClass; // [esp+230h] [ebp-14h] BYREF
  DWORD cSubKeys; // [esp+234h] [ebp-10h] BYREF
  DWORD Type; // [esp+238h] [ebp-Ch] BYREF
  HKEY phkResult; // [esp+23Ch] [ebp-8h] BYREF
  HKEY v25; // [esp+240h] [ebp-4h] BYREF

  result = sub_1023AB30(a1);
  v4 = (WCHAR *)result;
  if ( result != nullptr )
  {
    v5 = (char *)sub_1023AB30(a2);
    if ( v5 != nullptr )
    {
      v6 = nullptr;
      memset(Class, 0, sizeof(Class));
      cchClass = 260;
      cSubKeys = 0;
      if ( RegOpenKeyExW(hKey, (LPCWSTR)v5, 0, 0x101u, &phkResult) == 0 )
      {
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
        if ( RegOpenKeyExW(hKey, (LPCWSTR)v5, 0, 1u, &v25) == 0 )
        {
          v7 = sub_102553C0(v25, v4, (LPCWSTR)v5, (DWORD *)&v14, &Type, hKey);
          RegCloseKey(v25);
          if ( v7 == 0
            || (Type = 1, v25 = (HKEY)1024, RegQueryValueExW(phkResult, v4, nullptr, &Type, nullptr, (LPDWORD)&v25) != 0) )
          {
            v6 = nullptr;
          }
          else
          {
            v6 = (BYTE *)malloc((size_t)v25);
            RegQueryValueExW(phkResult, v4, nullptr, &Type, v6, (LPDWORD)&v25);
          }
        }
        RegCloseKey(phkResult);
      }
      v8 = v4;
      do
        v9 = *v8++;
      while ( v9 != 0 );
      memset(v4, 0, 2 * (v8 - (v4 + 1)));
      free(v4);
      v10 = v5;
      do
      {
        v11 = *(_WORD *)v10;
        v10 += 2;
      }
      while ( v11 != 0 );
      memset(v5, 0, 2 * ((v10 - (v5 + 2)) >> 1));
      free(v5);
      return (const char *)v6;
    }
    else
    {
      memset(v4, 0, 2 * wcslen(v4));
      return nullptr;
    }
  }
  return result;
}
