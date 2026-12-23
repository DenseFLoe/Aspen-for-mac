char __cdecl sub_10243E30(HKEY hKey, int a2, LPCWCH lpWideCharStr)
{
  WCHAR *v3; // esi
  unsigned __int16 *v5; // ebx
  WCHAR *v6; // ecx
  __int16 v7; // ax
  WCHAR *v8; // ecx
  __int16 v9; // ax
  unsigned __int16 *v10; // ecx
  __int16 v11; // ax
  int v12; // eax
  BYTE *v13; // esi
  __int16 *v14; // ecx
  int v15; // edx
  __int16 v16; // ax
  char *v17; // ecx
  __int16 v18; // ax
  unsigned __int16 *v19; // ecx
  __int16 v20; // ax
  unsigned __int16 *v21; // ecx
  __int16 v22; // ax
  unsigned __int16 *v23; // [esp+8h] [ebp-4h]

  v3 = sub_1023B580();
  if ( v3 == nullptr )
    return 0;
  v23 = (unsigned __int16 *)sub_10252A00(a2);
  v5 = (unsigned __int16 *)malloc(2 * (wcslen(v23) + wcslen(v3)) + 2);
  if ( v5 != nullptr )
  {
    *v5 = 0;
    wcscat(v5, v3);
    wcscat(v5, v23);
    v8 = v3;
    do
      v9 = *v8++;
    while ( v9 != 0 );
    memset(v3, 0, 2 * (v8 - (v3 + 1)));
    free(v3);
    if ( v23 != nullptr )
    {
      v10 = v23;
      do
        v11 = *v10++;
      while ( v11 != 0 );
      memset(v23, 0, 2 * (v10 - (v23 + 1)));
      free(v23);
    }
    v12 = sub_10244A70(lpWideCharStr, (int)dword_103D734C, Size);
    v13 = (BYTE *)v12;
    if ( v12 != 0 )
    {
      v14 = (__int16 *)v12;
      v15 = v12 + 2;
      do
        v16 = *v14++;
      while ( v16 != 0 );
      RegSetValueExW(hKey, v5, 0, 1u, v13, 2 * (((int)v14 - v15) >> 1) + 2);
      v17 = (char *)v13;
      do
      {
        v18 = *(_WORD *)v17;
        v17 += 2;
      }
      while ( v18 != 0 );
      memset(v13, 0, 2 * ((v17 - (char *)(v13 + 2)) >> 1));
      free(v13);
      v19 = v5;
      do
        v20 = *v19++;
      while ( v20 != 0 );
      memset(v5, 0, 2 * (v19 - (v5 + 1)));
      free(v5);
      return 1;
    }
    else
    {
      v21 = v5;
      do
        v22 = *v21++;
      while ( v22 != 0 );
      memset(v5, 0, 2 * (v21 - (v5 + 1)));
      free(v5);
      return 0;
    }
  }
  else
  {
    v6 = v3;
    do
      v7 = *v6++;
    while ( v7 != 0 );
    memset(v3, 0, 2 * (v6 - (v3 + 1)));
    free(v3);
    return 0;
  }
}
