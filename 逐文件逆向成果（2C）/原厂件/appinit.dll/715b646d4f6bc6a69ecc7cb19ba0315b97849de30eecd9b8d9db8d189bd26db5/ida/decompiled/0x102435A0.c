char __cdecl sub_102435A0(int a1, LPCWSTR lpValueName, LPCWCH lpWideCharStr)
{
  LPCWSTR v3; // esi
  int v4; // eax
  const unsigned __int16 *v5; // edi
  WCHAR *v6; // eax
  WCHAR *v7; // ebx
  int v8; // ecx
  WCHAR v9; // ax
  char *v10; // edx
  const unsigned __int16 *v11; // esi
  __int16 v12; // ax
  unsigned int v13; // edx
  WCHAR *v14; // edi
  WCHAR v15; // ax
  char *v16; // ecx
  __int16 v17; // ax
  int v18; // eax
  BYTE *v19; // esi
  __int16 *v20; // ecx
  int v21; // edx
  __int16 v22; // ax
  HKEY v23; // edi
  char *v24; // ecx
  __int16 v25; // ax
  WCHAR *v26; // ecx
  __int16 v27; // ax
  unsigned __int16 *Block; // [esp+Ch] [ebp-8h]
  HKEY hKey; // [esp+10h] [ebp-4h]

  hKey = (HKEY)sub_10254570(a1);
  if ( hKey == nullptr )
    return 0;
  v3 = lpValueName;
  v4 = sub_10255250(a1, lpValueName);
  v5 = (const unsigned __int16 *)sub_10252A00(v4 + 1);
  Block = (unsigned __int16 *)v5;
  if ( v5 == nullptr )
    return 0;
  v6 = (WCHAR *)malloc(2 * (wcslen(v5) + wcslen(lpValueName)) + 2);
  v7 = v6;
  if ( v6 == nullptr )
    return 0;
  v8 = (char *)v6 - (char *)lpValueName;
  do
  {
    v9 = *v3++;
    *(LPCWSTR)((char *)v3 + v8 - 2) = v9;
  }
  while ( v9 != 0 );
  v10 = (char *)v5;
  v11 = v5;
  do
  {
    v12 = *(_WORD *)v10;
    v10 += 2;
  }
  while ( v12 != 0 );
  v13 = v10 - (char *)v5;
  v14 = v7 - 1;
  do
  {
    v15 = v14[1];
    ++v14;
  }
  while ( v15 != 0 );
  qmemcpy(v14, v11, v13);
  v16 = (char *)Block;
  do
  {
    v17 = *(_WORD *)v16;
    v16 += 2;
  }
  while ( v17 != 0 );
  memset(Block, 0, 2 * ((v16 - (char *)(Block + 1)) >> 1));
  free(Block);
  v18 = sub_10244A70(lpWideCharStr, (int)dword_103D734C, Size);
  v19 = (BYTE *)v18;
  if ( v18 != 0 )
  {
    v20 = (__int16 *)v18;
    v21 = v18 + 2;
    do
      v22 = *v20++;
    while ( v22 != 0 );
    v23 = hKey;
    RegSetValueExW(hKey, v7, 0, 1u, v19, 2 * (((int)v20 - v21) >> 1) + 2);
    v24 = (char *)v19;
    do
    {
      v25 = *(_WORD *)v24;
      v24 += 2;
    }
    while ( v25 != 0 );
    memset(v19, 0, 2 * ((v24 - (char *)(v19 + 2)) >> 1));
    free(v19);
  }
  else
  {
    v23 = hKey;
  }
  v26 = v7;
  do
    v27 = *v26++;
  while ( v27 != 0 );
  memset(v7, 0, 2 * (v26 - (v7 + 1)));
  free(v7);
  RegCloseKey(v23);
  return 1;
}
