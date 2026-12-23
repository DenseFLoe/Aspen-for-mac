_DWORD *sub_1025CE60()
{
  _DWORD *v0; // ebx
  int *v1; // eax
  int *v2; // esi
  int v3; // eax
  int v4; // edx
  const char *v5; // edi
  WCHAR *v6; // eax
  const char *v7; // ecx
  int v8; // edx
  __int16 v9; // ax
  wchar_t *v10; // edi
  int v11; // eax
  WCHAR *v12; // ecx
  __int16 v13; // ax
  WCHAR *v14; // ecx
  __int16 v15; // ax
  void *v16; // eax
  wchar_t *v18; // [esp+8h] [ebp-14h]
  int v19; // [esp+10h] [ebp-Ch]
  WCHAR *lpSubKey; // [esp+14h] [ebp-8h]
  WCHAR *Block; // [esp+18h] [ebp-4h]

  v0 = malloc(0x10u);
  v1 = (int *)malloc(0x14u);
  v2 = v1;
  if ( v1 == nullptr )
    return v0;
  *v1 = 0;
  v1[1] = 0;
  v1[2] = 0;
  v1[3] = 0;
  v1[4] = 3;
  if ( v0 == nullptr || sub_10235970(v0) == 0 )
  {
LABEL_26:
    free(v2);
    return v0;
  }
  v3 = sub_1025D060();
  if ( v4 != 0 )
  {
    v19 = 1;
    v18 = nullptr;
    v5 = sub_1023AB30(aFYZLgX_2);
    Block = (WCHAR *)v5;
    if ( v5 != nullptr )
    {
      v6 = (WCHAR *)malloc(0xF8u);
      lpSubKey = v6;
      if ( v6 != nullptr )
      {
        v7 = v5;
        v8 = (char *)v6 - v5;
        do
        {
          v9 = *(_WORD *)v7;
          v7 += 2;
          *(_WORD *)&v7[v8 - 2] = v9;
        }
        while ( v9 != 0 );
        sub_1023B370((int)lpSubKey, a48jK98);
        v10 = sub_10242ED0(lpSubKey);
        if ( !sub_10256F10(v10) )
          v10 = (wchar_t *)sub_10243760(Block);
        if ( v10 != nullptr )
        {
          v11 = wcscmp(v10, word_103CAAF4);
          if ( v11 != 0 )
            v11 = v11 < 0 ? -1 : 1;
          if ( v11 != 0 )
          {
            v18 = v10;
            v19 = 0;
          }
        }
        v12 = Block;
        do
          v13 = *v12++;
        while ( v13 != 0 );
        memset(Block, 0, 2 * (v12 - (Block + 1)));
        free(Block);
        v14 = lpSubKey;
        do
          v15 = *v14++;
        while ( v15 != 0 );
        memset(lpSubKey, 0, 2 * (v14 - (lpSubKey + 1)));
        free(lpSubKey);
      }
    }
    if ( v19 == 0 )
    {
      v3 = (int)v18;
      goto LABEL_23;
    }
    goto LABEL_26;
  }
LABEL_23:
  *v2 = v3;
  sub_10239EE0((void **)v2);
  v2[2] = 0;
  v2[3] = 0;
  v16 = calloc(4u, 2u);
  v2[1] = (int)v16;
  if ( v16 != nullptr )
    sub_1023B3F0((int)v16, "C&Z");
  sub_102353C0((int)v0, (int)v2);
  return v0;
}
