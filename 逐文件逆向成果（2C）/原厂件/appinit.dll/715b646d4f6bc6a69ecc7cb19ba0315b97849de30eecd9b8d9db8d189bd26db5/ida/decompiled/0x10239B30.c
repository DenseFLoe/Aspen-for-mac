int __cdecl sub_10239B30(rsize_t MaxCount, const unsigned __int16 *a2, int *a3)
{
  const unsigned __int16 *v3; // esi
  const unsigned __int16 *v4; // edi
  _DWORD *v5; // eax
  void **v6; // ebx
  char *v7; // eax
  _BYTE *v8; // edi
  char *v9; // esi
  _DWORD *v10; // eax
  _DWORD *v11; // esi
  char *v12; // ebx
  void *v13; // edi
  char *v14; // eax
  const char *v15; // esi
  int v16; // eax
  unsigned int v17; // ebx
  const char *v18; // edi
  unsigned int v19; // ecx
  unsigned int v20; // esi
  _WORD *v21; // edx
  unsigned int i; // ecx
  _DWORD *v23; // eax
  char *Block; // [esp+Ch] [ebp-14h]
  char *Source; // [esp+10h] [ebp-10h]
  int v27; // [esp+14h] [ebp-Ch]
  _BYTE *v28; // [esp+18h] [ebp-8h]
  _DWORD *v29; // [esp+1Ch] [ebp-4h]

  v3 = (const unsigned __int16 *)MaxCount;
  if ( MaxCount == 0 )
    return -1;
  v4 = a2;
  if ( a2 == nullptr )
    return -1;
  v5 = malloc(0x10u);
  v6 = (void **)a3;
  *a3 = (int)v5;
  if ( v5 == nullptr || sub_10235970(v5) == 0 )
    return -1;
  v28 = sub_10239060(v3, wcslen(v3) + 1);
  v7 = sub_10239060(v4, wcslen(v4) + 1);
  v8 = v28;
  v9 = v7;
  Source = v7;
  if ( v28 == nullptr || v7 == nullptr )
  {
    sub_10235710(0, 1);
    if ( v28 == nullptr )
      goto LABEL_36;
    goto LABEL_35;
  }
  v10 = malloc(0x10u);
  v11 = v10;
  v29 = v10;
  if ( v10 == nullptr || sub_10235970(v10) == 0 )
    goto LABEL_32;
  v12 = _strdup(Source);
  Block = v12;
  if ( v12 != nullptr )
  {
    do
    {
      if ( v12 == nullptr )
        break;
      v13 = (void *)sub_1023A990(v8);
      if ( v13 == nullptr )
        break;
      MaxCount = 0xFFFFFFFF;
      v27 = sub_102535C0(v13, v12, &MaxCount);
      if ( v27 == -1 )
      {
        v15 = nullptr;
      }
      else
      {
        v14 = (char *)malloc(MaxCount + 1);
        v15 = v14;
        if ( v14 != nullptr )
        {
          *v14 = 0;
          strncpy_s(v14, MaxCount + 1, &v12[v27], MaxCount);
        }
      }
      memset(v13, 0, strlen((const char *)v13));
      free(v13);
      if ( v15 == nullptr )
        break;
      sub_102353C0((int)v29, (int)v15);
      v8 = v28;
      v12 += strlen(v15) + v27;
    }
    while ( v27 != -1 );
    memset(Block, 0, strlen(Block));
    free(Block);
    v11 = v29;
  }
  v16 = v11[1];
  if ( v16 != 0 )
  {
    if ( v16 > 0 )
    {
      v17 = 0;
      do
      {
        v18 = *(const char **)(*v11 + 4 * v17);
        v19 = strlen(v18);
        v20 = v19 + 1;
        if ( v18 == nullptr || v19 == -1 )
        {
          v21 = nullptr;
        }
        else
        {
          v21 = malloc(2 * v20);
          if ( v21 != nullptr )
          {
            for ( i = 0; i < v20; ++i )
              v21[i] = v18[i];
          }
        }
        sub_102353C0(*a3, (int)v21);
        v11 = v29;
        ++v17;
      }
      while ( v17 < v29[1] );
      sub_10235710((int)v29, 1);
      free(v29);
      goto LABEL_35;
    }
LABEL_32:
    sub_10235710((int)v11, 1);
    if ( v11 != nullptr )
      free(v11);
    goto LABEL_35;
  }
  sub_10235710((int)v11, 0);
  free(v11);
  sub_10235710(0, 1);
LABEL_35:
  memset(v28, 0, strlen(v28));
  free(v28);
  v6 = (void **)a3;
  v9 = Source;
LABEL_36:
  if ( v9 != nullptr )
  {
    memset(v9, 0, strlen(v9));
    free(v9);
  }
  v23 = *v6;
  if ( *v6 == nullptr )
    return -1;
  if ( v23[1] != 0 )
    return v23[1];
  sub_10235710((int)v23, 0);
  if ( *v6 != nullptr )
  {
    free(*v6);
    *v6 = nullptr;
  }
  return 0;
}
