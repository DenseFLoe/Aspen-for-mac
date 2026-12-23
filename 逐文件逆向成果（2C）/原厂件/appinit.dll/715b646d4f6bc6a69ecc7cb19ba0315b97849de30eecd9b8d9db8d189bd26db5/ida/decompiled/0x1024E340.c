_DWORD *__cdecl sub_1024E340(_DWORD *a1, const char *Size)
{
  char *v2; // esi
  char *v3; // ebx
  void *v4; // eax
  void *v5; // edi
  __int16 *v6; // ebx
  CHAR *v7; // edi
  _DWORD *v8; // edi
  _BYTE *v9; // eax
  __int16 *v10; // ecx
  __int16 v11; // ax
  WCHAR *v12; // ecx
  __int16 v13; // ax
  int v15; // [esp+Ch] [ebp-14h]
  void *v16; // [esp+10h] [ebp-10h]
  WCHAR *Block; // [esp+14h] [ebp-Ch]

  sub_10235970(a1);
  v2 = (char *)Size;
  if ( Size == nullptr || strlen(Size) == 0 )
    return a1;
  v3 = (char *)malloc(strlen(Size) + 1);
  v15 = (int)v3;
  v4 = malloc(strlen(v2) + 1);
  v5 = v4;
  v16 = v4;
  if ( v3 == nullptr )
  {
    if ( v4 != nullptr )
    {
      if ( strlen(v2) != 0 )
        memset(v5, 0, strlen(v2));
      free(v5);
    }
    return a1;
  }
  if ( v4 != nullptr )
  {
    if ( sub_10245790(v2, (int)"%s %s %d%n", (int)v3) == 3 )
    {
      while ( 1 )
      {
        v6 = sub_10239010((int)v3, strlen(v3) + 1);
        Size = nullptr;
        v7 = (CHAR *)sub_102538B0((int)v5, (int)&Size);
        Block = sub_1023A870(v7);
        if ( v7 != nullptr )
        {
          if ( Size != nullptr )
            memset(v7, 0, (size_t)Size);
          free(v7);
        }
        v8 = malloc(8u);
        v9 = malloc(8u);
        if ( v8 == nullptr )
          break;
        if ( v9 == nullptr )
          goto LABEL_17;
        if ( v6 == nullptr || Block == nullptr )
          goto LABEL_16;
        *(_DWORD *)v9 = Block;
        v9[4] = 0;
        *v8 = v6;
        v8[1] = v9;
        sub_102353C0((int)a1, (int)v8);
LABEL_26:
        v5 = v16;
        v3 = (char *)v15;
        if ( sub_10245790(v2, (int)"%s %s %d%n", v15) != 3 )
          goto LABEL_27;
      }
      if ( v9 != nullptr )
      {
LABEL_16:
        free(v9);
        if ( v8 != nullptr )
LABEL_17:
          free(v8);
      }
      if ( v6 != nullptr )
      {
        v10 = v6;
        do
          v11 = *v10++;
        while ( v11 != 0 );
        memset(v6, 0, 2 * (v10 - (v6 + 1)));
        free(v6);
      }
      if ( Block != nullptr )
      {
        v12 = Block;
        do
          v13 = *v12++;
        while ( v13 != 0 );
        memset(Block, 0, 2 * (v12 - (Block + 1)));
        free(Block);
      }
      goto LABEL_26;
    }
LABEL_27:
    memset(v3, 0, strlen(v3));
    free(v3);
    memset(v5, 0, strlen((const char *)v5));
    free(v5);
    return a1;
  }
  else
  {
    if ( strlen(v2) != 0 )
      memset(v3, 0, strlen(v2));
    free(v3);
    return a1;
  }
}
