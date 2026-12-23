char *__cdecl sub_10243760(LPCWSTR lpSubKey)
{
  const unsigned __int16 *v1; // edi
  void (__stdcall *v3)(HKEY); // ebx
  DWORD v4; // ecx
  unsigned int v5; // eax
  unsigned __int16 *v6; // ebx
  const unsigned __int16 *v7; // ecx
  unsigned __int16 v8; // ax
  LSTATUS v9; // esi
  signed int v10; // eax
  BYTE *v11; // eax
  unsigned __int16 *v12; // esi
  char *v13; // eax
  char *v14; // edi
  unsigned __int16 *v15; // ecx
  int v16; // edx
  unsigned __int16 v17; // ax
  char *v18; // ecx
  __int16 v19; // ax
  unsigned __int16 *v20; // ecx
  __int16 v21; // ax
  unsigned __int16 *v22; // ecx
  __int16 v23; // ax
  WCHAR Class[260]; // [esp+4h] [ebp-448h] BYREF
  WCHAR Name[256]; // [esp+20Ch] [ebp-240h] BYREF
  struct _FILETIME ftLastWriteTime; // [esp+40Ch] [ebp-40h] BYREF
  DWORD cbMaxSubKeyLen; // [esp+414h] [ebp-38h] BYREF
  DWORD cbMaxClassLen; // [esp+418h] [ebp-34h] BYREF
  DWORD cValues; // [esp+41Ch] [ebp-30h] BYREF
  DWORD cbMaxValueNameLen; // [esp+420h] [ebp-2Ch] BYREF
  DWORD cbMaxValueLen; // [esp+424h] [ebp-28h] BYREF
  DWORD cbSecurityDescriptor; // [esp+428h] [ebp-24h] BYREF
  DWORD cchName; // [esp+42Ch] [ebp-20h] BYREF
  DWORD cchClass; // [esp+430h] [ebp-1Ch] BYREF
  DWORD v35; // [esp+434h] [ebp-18h]
  DWORD Type; // [esp+438h] [ebp-14h] BYREF
  DWORD cSubKeys; // [esp+43Ch] [ebp-10h] BYREF
  HKEY phkResult; // [esp+440h] [ebp-Ch] BYREF
  DWORD cbData; // [esp+444h] [ebp-8h] BYREF
  HKEY hKey; // [esp+448h] [ebp-4h] BYREF

  memset(Class, 0, sizeof(Class));
  v1 = lpSubKey;
  cchClass = 260;
  cSubKeys = 0;
  if ( RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0xF003Fu, &phkResult) != 0 )
    return nullptr;
  v3 = (void (__stdcall *)(HKEY))RegCloseKey;
  if ( RegQueryInfoKeyW(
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
         &ftLastWriteTime) != 0
    || cSubKeys == 0 )
  {
LABEL_38:
    v3(phkResult);
    return nullptr;
  }
  v4 = 0;
  v35 = 0;
  while ( 1 )
  {
    cchName = 255;
    if ( RegEnumKeyExW(phkResult, v4, Name, &cchName, nullptr, nullptr, nullptr, &ftLastWriteTime) != 0 )
      goto LABEL_33;
    v5 = v1 != nullptr ? wcslen(v1) : 0;
    v6 = (unsigned __int16 *)malloc(2 * (wcslen(Name) + v5) + 2);
    if ( v6 != nullptr )
    {
      v7 = v1;
      do
      {
        v8 = *v7++;
        *(const unsigned __int16 *)((char *)v7 + (char *)v6 - (char *)v1 - 2) = v8;
      }
      while ( v8 != 0 );
      wcscat(v6, Name);
      v9 = RegOpenKeyExW(HKEY_CURRENT_USER, v6, 0, 0xF003Fu, &hKey);
      free(v6);
    }
    else
    {
      v9 = RegOpenKeyExW(HKEY_CURRENT_USER, nullptr, 0, 0xF003Fu, &hKey);
    }
    if ( v9 == 0 )
      break;
    v3 = (void (__stdcall *)(HKEY))RegCloseKey;
LABEL_33:
    v4 = v35 + 1;
    v35 = v4;
    if ( v4 >= cSubKeys )
      goto LABEL_38;
    v1 = lpSubKey;
  }
  Type = 1;
  cbData = 1024;
  if ( sub_10254290(hKey, (int)"=9*h?-=1", &Type, nullptr, &cbData) != 0 )
    goto LABEL_31;
  v10 = cbData;
  if ( cbData == 0 )
    goto LABEL_31;
  if ( (cbData & 0x80000000) != 0 )
    v10 = cbData + 1;
  v11 = (BYTE *)malloc(2 * (v10 >> 1) + 2);
  v12 = (unsigned __int16 *)v11;
  if ( v11 == nullptr )
  {
LABEL_31:
    v3 = (void (__stdcall *)(HKEY))RegCloseKey;
    RegCloseKey(hKey);
    goto LABEL_33;
  }
  *(_WORD *)&v11[2 * (cbData >> 1)] = 0;
  sub_10254290(hKey, (int)"=9*h?-=1", &Type, v11, &cbData);
  v13 = (char *)malloc(2 * wcslen(v12) + 2);
  v14 = v13;
  if ( v13 == nullptr )
  {
LABEL_28:
    v20 = v12;
    do
      v21 = *v20++;
    while ( v21 != 0 );
    memset(v12, 0, 2 * (v20 - (v12 + 1)));
    free(v12);
    goto LABEL_31;
  }
  v15 = v12;
  v16 = v13 - (char *)v12;
  do
  {
    v17 = *v15++;
    *(unsigned __int16 *)((char *)v15 + v16 - 2) = v17;
  }
  while ( v17 != 0 );
  if ( (unsigned __int8)sub_10256F60(v14) != 0 )
  {
    v18 = v14;
    do
    {
      v19 = *(_WORD *)v18;
      v18 += 2;
    }
    while ( v19 != 0 );
    memset(v14, 0, 2 * ((v18 - (v14 + 2)) >> 1));
    free(v14);
    goto LABEL_28;
  }
  v22 = v12;
  do
    v23 = *v22++;
  while ( v23 != 0 );
  memset(v12, 0, 2 * (v22 - (v12 + 1)));
  free(v12);
  RegCloseKey(hKey);
  RegCloseKey(phkResult);
  return v14;
}
