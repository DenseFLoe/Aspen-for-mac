void __cdecl sub_1025D580(int a1, int a2, LPCWSTR lpValueName, WCHAR *lpSubKey, int a5, HKEY hKey)
{
  _DWORD *v6; // eax
  _DWORD *v7; // esi
  unsigned int v8; // ecx
  int v9; // ebx
  const WCHAR *v10; // edi
  wchar_t *v11; // esi
  wchar_t *v12; // edi
  _DWORD *v13; // esi
  wchar_t *v14; // eax
  _DWORD *v15; // eax
  _DWORD *v16; // edi
  int v17; // ebx
  wchar_t *v18; // edi
  _DWORD *v19; // esi
  wchar_t *v20; // eax
  wchar_t *v21; // eax
  wchar_t *v22; // esi
  char *v23; // eax
  __int16 v24; // cx
  char *v25; // ecx
  __int16 v26; // ax
  _DWORD *v27; // [esp+0h] [ebp-10h]
  _DWORD *v28; // [esp+4h] [ebp-Ch]
  unsigned int v29; // [esp+8h] [ebp-8h]
  wchar_t *Block; // [esp+Ch] [ebp-4h]

  if ( a2 != 0 )
  {
    v6 = sub_10254670(hKey, lpSubKey);
    v7 = v6;
    v28 = v6;
    if ( v6 == nullptr )
      return;
    v8 = 0;
    v29 = 0;
    if ( v6[1] == 0 )
      goto LABEL_37;
    v9 = a1;
    v10 = lpValueName;
    while ( 1 )
    {
      v11 = sub_1025D2C0(lpSubKey, *(wchar_t **)(*v7 + 4 * v8));
      Block = v11;
      if ( v11 != nullptr )
        break;
LABEL_36:
      v7 = v28;
      v8 = v29 + 1;
      v29 = v8;
      if ( v8 >= v28[1] )
      {
LABEL_37:
        sub_10235710((int)v7, 1);
        free(v7);
        return;
      }
    }
    if ( a2 == 1 )
    {
      if ( v10 != nullptr )
      {
        sub_1025D4E0(v9, v10, v11, hKey, a5);
        goto LABEL_33;
      }
      v12 = *(wchar_t **)(*v28 + 4 * v29);
      if ( sub_10256F10(v12) )
      {
        v13 = calloc(0x14u, 1u);
        if ( v13 != nullptr )
        {
          v14 = _wcsdup(v12);
          *v13 = v14;
          if ( v14 != nullptr )
          {
            v13[4] = a5;
            sub_102353C0(v9, (int)v13);
          }
          else
          {
            free(v13);
          }
        }
      }
      goto LABEL_32;
    }
    if ( a2 != 2 )
      goto LABEL_33;
    v15 = sub_10254670(hKey, v11);
    v16 = v15;
    v27 = v15;
    if ( v15 != nullptr )
    {
      v17 = 0;
      if ( v15[1] != 0 )
      {
        while ( 1 )
        {
          v18 = *(wchar_t **)(*v16 + 4 * v17);
          if ( lpValueName != nullptr )
            break;
          if ( sub_10256F10(v18) )
          {
            v19 = calloc(0x14u, 1u);
            if ( v19 != nullptr )
            {
              v20 = _wcsdup(v18);
              *v19 = v20;
              if ( v20 != nullptr )
              {
                v19[4] = a5;
                sub_102353C0(a1, (int)v19);
              }
              else
              {
                free(v19);
              }
            }
LABEL_29:
            v11 = Block;
          }
          v16 = v27;
          if ( (unsigned int)++v17 >= v27[1] )
            goto LABEL_31;
        }
        v21 = sub_1025D2C0(v11, v18);
        v22 = v21;
        if ( v21 != nullptr )
        {
          sub_1025D4E0(a1, lpValueName, v21, hKey, a5);
          v23 = (char *)v22;
          do
          {
            v24 = *(_WORD *)v23;
            v23 += 2;
          }
          while ( v24 != 0 );
          memset(v22, 0, 2 * ((v23 - (char *)(v22 + 1)) >> 1));
          free(v22);
        }
        goto LABEL_29;
      }
LABEL_31:
      sub_10235710((int)v16, 1);
      free(v16);
      v9 = a1;
    }
LABEL_32:
    v10 = lpValueName;
LABEL_33:
    v25 = (char *)Block;
    do
    {
      v26 = *(_WORD *)v25;
      v25 += 2;
    }
    while ( v26 != 0 );
    memset(Block, 0, 2 * ((v25 - (char *)(Block + 1)) >> 1));
    free(Block);
    goto LABEL_36;
  }
  if ( lpValueName != nullptr )
    sub_1025D4E0(a1, lpValueName, lpSubKey, hKey, a5);
}
