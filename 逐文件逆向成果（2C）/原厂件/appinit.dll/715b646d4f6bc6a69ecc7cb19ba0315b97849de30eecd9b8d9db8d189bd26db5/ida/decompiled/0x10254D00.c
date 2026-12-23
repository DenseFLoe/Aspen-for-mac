_DWORD *__cdecl sub_10254D00(LPCWSTR lpSubKey, LPCWSTR lpValueName)
{
  _DWORD *v2; // eax
  _DWORD *v3; // ebx
  const unsigned __int16 *v4; // ebx
  int v5; // ecx
  unsigned int v6; // eax
  unsigned __int16 *v7; // esi
  unsigned __int16 *v8; // eax
  unsigned __int16 *v9; // ebx
  LPCWSTR v10; // ecx
  int v11; // edx
  WCHAR v12; // ax
  unsigned __int16 *v13; // ecx
  __int16 v14; // ax
  BYTE *v15; // esi
  unsigned __int16 *v16; // eax
  __int16 v17; // cx
  unsigned int v19; // [esp+8h] [ebp-1Ch]
  int v20; // [esp+10h] [ebp-14h]
  int i; // [esp+14h] [ebp-10h]
  DWORD Type; // [esp+18h] [ebp-Ch] BYREF
  HKEY phkResult; // [esp+1Ch] [ebp-8h] BYREF
  DWORD cbData; // [esp+20h] [ebp-4h] BYREF

  v2 = malloc(0x10u);
  v3 = v2;
  v20 = (int)v2;
  if ( v2 == nullptr
    || sub_10235970(v2) == 0
    || RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0xF003Fu, &phkResult) != 0 )
  {
    return v3;
  }
  v4 = lpValueName;
  v5 = sub_102551F0(lpSubKey, lpValueName);
  v6 = 1;
  v19 = v5;
  for ( i = 1; v6 <= v19; i = v6 )
  {
    Type = 1;
    v7 = (unsigned __int16 *)sub_10252A00(v6);
    v8 = (unsigned __int16 *)malloc(2 * (wcslen(v7) + wcslen(v4)) + 2);
    v9 = v8;
    if ( v8 != nullptr )
    {
      v10 = lpValueName;
      v11 = (char *)v8 - (char *)lpValueName;
      do
      {
        v12 = *v10++;
        *(LPCWSTR)((char *)v10 + v11 - 2) = v12;
      }
      while ( v12 != 0 );
      wcscat(v9, v7);
      if ( v7 != nullptr )
      {
        v13 = v7;
        do
          v14 = *v13++;
        while ( v14 != 0 );
        memset(v7, 0, 2 * (v13 - (v7 + 1)));
        free(v7);
      }
      cbData = 1024;
      if ( RegQueryValueExW(phkResult, v9, nullptr, &Type, nullptr, &cbData) == 0 )
      {
        v15 = (BYTE *)malloc(cbData);
        RegQueryValueExW(phkResult, v9, nullptr, &Type, v15, &cbData);
        sub_102353C0(v20, (int)v15);
      }
      v16 = v9;
      do
        v17 = *v16++;
      while ( v17 != 0 );
      memset(v9, 0, 2 * (v16 - (v9 + 1)));
      free(v9);
    }
    v4 = lpValueName;
    v6 = i + 1;
  }
  RegCloseKey(phkResult);
  return (_DWORD *)v20;
}
