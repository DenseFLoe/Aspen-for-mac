void __cdecl sub_102425E0(const char *a1, LPCWSTR lpValueName)
{
  const char *v2; // eax
  WCHAR *v3; // ebx
  const unsigned __int16 *v4; // edi
  unsigned int v5; // eax
  unsigned __int16 *v6; // ebx
  char *v7; // edx
  const unsigned __int16 *v8; // esi
  __int16 v9; // ax
  unsigned int v10; // edx
  unsigned __int16 *v11; // edi
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // ecx
  __int16 v14; // ax
  unsigned __int16 *v15; // eax
  __int16 v16; // cx
  WCHAR *v17; // ecx
  __int16 v18; // ax
  unsigned int v19; // [esp+4h] [ebp-14h]
  HKEY hKey; // [esp+8h] [ebp-10h]
  WCHAR *v21; // [esp+Ch] [ebp-Ch]
  unsigned int v22; // [esp+10h] [ebp-8h]
  unsigned __int16 *Block; // [esp+14h] [ebp-4h]

  v2 = sub_1023AB30(a1);
  v3 = (WCHAR *)v2;
  v21 = (WCHAR *)v2;
  if ( v2 != nullptr )
  {
    v4 = lpValueName;
    v19 = sub_102551F0((LPCWSTR)v2, lpValueName);
    hKey = (HKEY)sub_10254510(v3);
    if ( hKey != nullptr )
    {
      v5 = 0;
      v22 = 0;
      while ( 1 )
      {
        Block = (unsigned __int16 *)sub_10252A00(v5);
        v6 = (unsigned __int16 *)malloc(2 * (wcslen(Block) + wcslen(v4)) + 2);
        if ( v6 == nullptr )
          break;
        v7 = (char *)v4;
        *v6 = 0;
        v8 = v4;
        do
        {
          v9 = *(_WORD *)v7;
          v7 += 2;
        }
        while ( v9 != 0 );
        v10 = v7 - (char *)v4;
        v11 = v6 - 1;
        do
        {
          v12 = v11[1];
          ++v11;
        }
        while ( v12 != 0 );
        qmemcpy(v11, v8, v10);
        wcscat(v6, Block);
        if ( Block != nullptr )
        {
          v13 = Block;
          do
            v14 = *v13++;
          while ( v14 != 0 );
          memset(Block, 0, 2 * (v13 - (Block + 1)));
          free(Block);
        }
        sub_10254650(hKey, v6);
        v15 = v6;
        do
          v16 = *v15++;
        while ( v16 != 0 );
        memset(v6, 0, 2 * (v15 - (v6 + 1)));
        free(v6);
        v4 = lpValueName;
        v5 = v22 + 1;
        v22 = v5;
        if ( v5 > v19 )
        {
          RegCloseKey(hKey);
          break;
        }
      }
      v3 = v21;
    }
    v17 = v3;
    do
      v18 = *v17++;
    while ( v18 != 0 );
    memset(v3, 0, 2 * (v17 - (v3 + 1)));
    free(v3);
  }
}
