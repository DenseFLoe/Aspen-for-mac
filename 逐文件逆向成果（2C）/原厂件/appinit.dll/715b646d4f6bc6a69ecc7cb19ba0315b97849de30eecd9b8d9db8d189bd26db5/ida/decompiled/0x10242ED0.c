WCHAR *__cdecl sub_10242ED0(LPCWSTR lpSubKey)
{
  const WCHAR *v1; // edi
  DWORD v3; // ebx
  WCHAR *v4; // eax
  WCHAR *v5; // esi
  unsigned __int16 *v6; // ebx
  DWORD v7; // esi
  DWORD v8; // edx
  unsigned int v9; // ecx
  const wchar_t *v10; // eax
  unsigned int v11; // eax
  unsigned __int16 *v12; // ebx
  char *v13; // edx
  const WCHAR *v14; // esi
  __int16 v15; // ax
  unsigned int v16; // edx
  unsigned __int16 *v17; // edi
  unsigned __int16 v18; // ax
  unsigned __int16 *v19; // kr04_4
  WCHAR *v20; // eax
  unsigned __int16 *v21; // ecx
  WCHAR *v22; // esi
  __int16 v23; // ax
  char *v24; // ecx
  __int16 v25; // ax
  unsigned __int16 *v26; // ecx
  __int16 v27; // ax
  WCHAR *v28; // ecx
  __int16 v29; // ax
  BYTE Data[1024]; // [esp+4h] [ebp-670h] BYREF
  WCHAR Class[260]; // [esp+404h] [ebp-270h] BYREF
  struct _FILETIME ftLastWriteTime; // [esp+60Ch] [ebp-68h] BYREF
  DWORD cbMaxSubKeyLen; // [esp+614h] [ebp-60h] BYREF
  DWORD cbMaxClassLen; // [esp+618h] [ebp-5Ch] BYREF
  DWORD cbMaxValueLen; // [esp+61Ch] [ebp-58h] BYREF
  DWORD cbSecurityDescriptor; // [esp+620h] [ebp-54h] BYREF
  wchar_t Destination[2]; // [esp+624h] [ebp-50h] BYREF
  int v39; // [esp+628h] [ebp-4Ch]
  int v40; // [esp+62Ch] [ebp-48h]
  int v41; // [esp+630h] [ebp-44h]
  __int16 v42; // [esp+634h] [ebp-40h]
  WCHAR *v43; // [esp+638h] [ebp-3Ch]
  unsigned int v44; // [esp+63Ch] [ebp-38h]
  DWORD Type; // [esp+640h] [ebp-34h] BYREF
  DWORD cchClass; // [esp+644h] [ebp-30h] BYREF
  DWORD cSubKeys; // [esp+648h] [ebp-2Ch] BYREF
  DWORD cValues; // [esp+64Ch] [ebp-28h] BYREF
  unsigned __int16 *v49; // [esp+650h] [ebp-24h]
  const wchar_t *v50; // [esp+654h] [ebp-20h]
  unsigned int v51; // [esp+658h] [ebp-1Ch]
  DWORD cchValueName; // [esp+65Ch] [ebp-18h] BYREF
  DWORD cbMaxValueNameLen; // [esp+660h] [ebp-14h] BYREF
  WCHAR *v54; // [esp+664h] [ebp-10h]
  DWORD v55; // [esp+668h] [ebp-Ch]
  DWORD cbData; // [esp+66Ch] [ebp-8h] BYREF
  HKEY phkResult; // [esp+670h] [ebp-4h] BYREF

  memset(Class, 0, sizeof(Class));
  v1 = lpSubKey;
  cchClass = 260;
  cSubKeys = 0;
  v54 = nullptr;
  cchValueName = 0;
  if ( RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0xF003Fu, &phkResult) != 0 )
    return nullptr;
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
    || cValues == 0 )
  {
    goto LABEL_45;
  }
  v3 = 0;
  v55 = 0;
  do
  {
    v4 = (WCHAR *)malloc(2 * cbMaxValueNameLen + 2);
    v5 = v4;
    v43 = v4;
    if ( v4 == nullptr )
      break;
    cchValueName = cbMaxValueNameLen + 1;
    *v4 = 0;
    if ( RegEnumValueW(phkResult, v3, v4, &cchValueName, nullptr, nullptr, nullptr, nullptr) != 0 )
      goto LABEL_41;
    Type = 1;
    memset(Data, 0, sizeof(Data));
    if ( RegOpenKeyExW(HKEY_CURRENT_USER, v1, 0, 0xF003Fu, &phkResult) != 0 )
      goto LABEL_41;
    cbData = 1024;
    if ( RegQueryValueExW(phkResult, v5, nullptr, &Type, Data, &cbData) != 0 )
      goto LABEL_41;
    v6 = (unsigned __int16 *)malloc(4 * cbData + 2);
    v49 = v6;
    if ( v6 == nullptr )
      goto LABEL_40;
    v7 = 0;
    *v6 = 0;
    v8 = cbData;
    if ( cbData != 0 )
    {
      do
      {
        sub_102457B0(&v6[wcslen(v6)], 3, L"%02X", Data[v8 - v7 - 1]);
        v8 = cbData;
        ++v7;
      }
      while ( v7 < cbData );
      v1 = lpSubKey;
    }
    v9 = wcslen(v6);
    if ( v9 < 8 )
      goto LABEL_37;
    v51 = 1;
    v44 = v9 >> 3;
    if ( v9 >> 3 == 0 )
      goto LABEL_37;
    v10 = &v6[v9 - 8];
    v50 = v10;
    while ( 1 )
    {
      *(_DWORD *)Destination = 0;
      v39 = 0;
      v40 = 0;
      v41 = 0;
      v42 = 0;
      wcsncpy(Destination, v10, 8u);
      v42 = 0;
      v11 = v1 != nullptr ? wcslen(v1) : 0;
      v12 = (unsigned __int16 *)malloc(2 * (wcslen(Destination) + v11) + 2);
      if ( v12 != nullptr )
        break;
LABEL_33:
      v10 = v50 - 8;
      ++v51;
      v50 -= 8;
      if ( v51 > v44 )
        goto LABEL_36;
    }
    v13 = (char *)v1;
    *v12 = 0;
    v14 = v1;
    do
    {
      v15 = *(_WORD *)v13;
      v13 += 2;
    }
    while ( v15 != 0 );
    v16 = v13 - (char *)v1;
    v17 = v12 - 1;
    do
    {
      v18 = v17[1];
      ++v17;
    }
    while ( v18 != 0 );
    qmemcpy(v17, v14, v16);
    v19 = wcscat(v12, Destination);
    v20 = sub_10242000(v12);
    v21 = v19;
    v22 = v20;
    do
      v23 = *v21++;
    while ( v23 != 0 );
    memset(v12, 0, 2 * (v21 - (v12 + 1)));
    free(v12);
    if ( (unsigned __int8)sub_10256F10(v22) == 0 )
    {
      if ( v22 != nullptr )
      {
        v24 = (char *)v22;
        do
        {
          v25 = *(_WORD *)v24;
          v24 += 2;
        }
        while ( v25 != 0 );
        memset(v22, 0, 2 * ((v24 - (char *)(v22 + 1)) >> 1));
        free(v22);
      }
      v1 = lpSubKey;
      goto LABEL_33;
    }
    v54 = v22;
LABEL_36:
    v6 = v49;
LABEL_37:
    v26 = v6;
    do
      v27 = *v26++;
    while ( v27 != 0 );
    memset(v6, 0, 2 * (v26 - (v6 + 1)));
    free(v6);
    v1 = lpSubKey;
    v5 = v43;
LABEL_40:
    v3 = v55;
LABEL_41:
    v28 = v5;
    do
      v29 = *v28++;
    while ( v29 != 0 );
    memset(v5, 0, 2 * (v28 - (v5 + 1)));
    free(v5);
    if ( v54 != nullptr )
      break;
    v55 = ++v3;
  }
  while ( v3 < cValues );
LABEL_45:
  RegCloseKey(phkResult);
  return v54;
}
