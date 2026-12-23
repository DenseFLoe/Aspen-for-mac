char __cdecl sub_102553C0(HKEY hKey, LPCWSTR lpValueName, LPCWSTR lpSubKey, DWORD *a4, DWORD *a5, HKEY a6)
{
  __int16 *v6; // eax
  __int16 *v7; // edi
  DWORD *v8; // edx
  DWORD *v9; // eax
  DWORD v10; // ebx
  int v11; // eax
  __int16 *v12; // ecx
  __int16 v13; // ax
  DWORD v15; // esi
  DWORD v16; // eax
  __int16 *v17; // ecx
  __int16 v18; // ax
  __int16 *v19; // ecx
  __int16 v20; // ax
  BYTE Data[2048]; // [esp+4h] [ebp-A3Ch] BYREF
  WCHAR Class[260]; // [esp+804h] [ebp-23Ch] BYREF
  struct _FILETIME ftLastWriteTime; // [esp+A0Ch] [ebp-34h] BYREF
  DWORD cbMaxSubKeyLen; // [esp+A14h] [ebp-2Ch] BYREF
  DWORD cbMaxClassLen; // [esp+A18h] [ebp-28h] BYREF
  DWORD cbMaxValueLen; // [esp+A1Ch] [ebp-24h] BYREF
  DWORD cbSecurityDescriptor; // [esp+A20h] [ebp-20h] BYREF
  DWORD Type; // [esp+A24h] [ebp-1Ch] BYREF
  DWORD cbData; // [esp+A28h] [ebp-18h] BYREF
  DWORD cchClass; // [esp+A2Ch] [ebp-14h] BYREF
  DWORD cSubKeys; // [esp+A30h] [ebp-10h] BYREF
  DWORD cbMaxValueNameLen; // [esp+A34h] [ebp-Ch] BYREF
  DWORD cValues; // [esp+A38h] [ebp-8h] BYREF
  DWORD cchValueName; // [esp+A3Ch] [ebp-4h] BYREF

  memset(Class, 0, sizeof(Class));
  cchClass = 260;
  cSubKeys = 0;
  if ( hKey == nullptr )
    return 0;
  if ( RegQueryInfoKeyW(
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
    return 0;
  if ( cbMaxValueNameLen == 0 )
    return 0;
  v6 = (__int16 *)malloc(2 * cbMaxValueNameLen + 2);
  v7 = v6;
  if ( v6 == nullptr )
    return 0;
  v8 = a4;
  *v6 = 0;
  v9 = a5;
  cchValueName = cbMaxValueNameLen;
  v10 = cValues;
  *v8 = cSubKeys;
  *v9 = v10;
  v11 = wcscmp(lpValueName, word_103CAAF4);
  if ( v11 != 0 )
    v11 = v11 < 0 ? -1 : 1;
  if ( v11 != 0 )
  {
    v12 = v7;
    do
      v13 = *v12++;
    while ( v13 != 0 );
    memset(v7, 0, 2 * (v12 - (v7 + 1)));
    free(v7);
    return 1;
  }
  else if ( v10 != 0 )
  {
    v15 = 0;
    while ( 1 )
    {
      cchValueName = 0x3FFF;
      *v7 = 0;
      RegEnumValueW(hKey, v15, (LPWSTR)v7, &cchValueName, nullptr, nullptr, nullptr, nullptr);
      v16 = cValues;
      if ( v15 < cValues )
        break;
LABEL_18:
      if ( ++v15 >= v16 )
        goto LABEL_19;
    }
    while ( 1 )
    {
      cchValueName = 0x3FFF;
      *v7 = 0;
      if ( RegEnumValueW(hKey, 0, (LPWSTR)v7, &cchValueName, nullptr, nullptr, nullptr, nullptr) == 0 )
      {
        Type = 1;
        memset(Data, 0, sizeof(Data));
        if ( RegOpenKeyExW(a6, lpSubKey, 0, 1u, &hKey) == 0 )
        {
          cbData = 1024;
          if ( RegQueryValueExW(hKey, lpValueName, nullptr, &Type, Data, &cbData) == 0 )
            break;
        }
      }
      v16 = cValues;
      if ( ++v15 >= cValues )
        goto LABEL_18;
    }
    v19 = v7;
    do
      v20 = *v19++;
    while ( v20 != 0 );
    memset(v7, 0, 2 * (v19 - (v7 + 1)));
    free(v7);
    return 1;
  }
  else
  {
LABEL_19:
    v17 = v7;
    do
      v18 = *v17++;
    while ( v18 != 0 );
    memset(v7, 0, 2 * (v17 - (v7 + 1)));
    free(v7);
    return 0;
  }
}
