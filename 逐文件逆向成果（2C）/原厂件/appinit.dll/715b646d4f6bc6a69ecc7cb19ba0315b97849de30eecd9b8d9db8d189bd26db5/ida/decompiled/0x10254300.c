char __cdecl sub_10254300(HKEY hKey, LPCWSTR lpValueName, LPCWSTR lpSubKey, DWORD *a4, _DWORD *a5, HKEY a6)
{
  size_t v6; // ebx
  WCHAR *v7; // esi
  _DWORD *v8; // edi
  DWORD v9; // eax
  DWORD v10; // edx
  DWORD v11; // eax
  DWORD i; // edi
  BYTE Data[2048]; // [esp+0h] [ebp-A40h] BYREF
  WCHAR Class[260]; // [esp+800h] [ebp-240h] BYREF
  struct _FILETIME ftLastWriteTime; // [esp+A08h] [ebp-38h] BYREF
  DWORD cbMaxSubKeyLen; // [esp+A10h] [ebp-30h] BYREF
  DWORD cbMaxClassLen; // [esp+A14h] [ebp-2Ch] BYREF
  DWORD cbMaxValueLen; // [esp+A18h] [ebp-28h] BYREF
  DWORD cbSecurityDescriptor; // [esp+A1Ch] [ebp-24h] BYREF
  DWORD Type; // [esp+A20h] [ebp-20h] BYREF
  DWORD cbData; // [esp+A24h] [ebp-1Ch] BYREF
  DWORD cchClass; // [esp+A28h] [ebp-18h] BYREF
  DWORD v24; // [esp+A2Ch] [ebp-14h]
  DWORD cSubKeys; // [esp+A30h] [ebp-10h] BYREF
  DWORD cbMaxValueNameLen; // [esp+A34h] [ebp-Ch] BYREF
  DWORD cValues; // [esp+A38h] [ebp-8h] BYREF
  DWORD cchValueName; // [esp+A3Ch] [ebp-4h] BYREF

  memset(Class, 0, sizeof(Class));
  cchClass = 260;
  cSubKeys = 0;
  if ( hKey == nullptr
    || RegQueryInfoKeyW(
         hKey,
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
         &ftLastWriteTime) != 0 )
  {
    return 0;
  }
  v6 = 2 * cbMaxValueNameLen + 2;
  v7 = (WCHAR *)malloc(v6);
  if ( v7 == nullptr )
    return 0;
  v8 = a5;
  cchValueName = cbMaxValueNameLen;
  *a4 = cSubKeys;
  v9 = cValues;
  *v8 = 0;
  if ( v9 == 0 )
    goto LABEL_24;
  v10 = 0;
  v24 = 0;
  do
  {
    cchValueName = 0x3FFF;
    if ( v7 != nullptr )
      *v7 = 0;
    if ( RegEnumValueW(hKey, v10, v7, &cchValueName, nullptr, nullptr, nullptr, nullptr) == 0
      && v7 == wcsstr(v7, lpValueName) )
    {
      ++*v8;
    }
    v11 = cValues;
    for ( i = 0; i < cValues; ++i )
    {
      cchValueName = 0x3FFF;
      if ( v7 != nullptr )
        *v7 = 0;
      if ( RegEnumValueW(hKey, i, v7, &cchValueName, nullptr, nullptr, nullptr, nullptr) == 0 )
      {
        Type = 1;
        memset(Data, 0, sizeof(Data));
        if ( RegOpenKeyExW(a6, lpSubKey, 0, 1u, &hKey) == 0 )
        {
          cbData = 1024;
          if ( RegQueryValueExW(hKey, lpValueName, nullptr, &Type, Data, &cbData) == 0 && v7 != nullptr )
          {
            if ( v6 != 0 )
              memset(v7, 0, v6);
            free(v7);
            v7 = nullptr;
          }
        }
      }
      v11 = cValues;
    }
    v8 = a5;
    v10 = v24 + 1;
    v24 = v10;
  }
  while ( v10 < v11 );
  if ( v7 != nullptr )
  {
LABEL_24:
    if ( v6 != 0 )
      memset(v7, 0, v6);
    free(v7);
  }
  return 0;
}
