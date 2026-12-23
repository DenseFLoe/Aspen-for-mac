_DWORD *__cdecl sub_10249C00(_DWORD *Block, __int16 *a2)
{
  _DWORD *v2; // ebx
  __int16 *v3; // esi
  _WORD *v4; // ecx
  __int16 v5; // ax
  unsigned int v6; // esi
  _BYTE *v7; // edi
  unsigned int v8; // ecx
  int v9; // ebx
  void *v10; // edi
  int v11; // esi
  WCHAR *v12; // esi
  WCHAR *v13; // ecx
  __int16 v14; // ax
  void *v16; // [esp+Ch] [ebp-8h] BYREF
  size_t Size; // [esp+10h] [ebp-4h] BYREF

  v2 = Block;
  memset(Block, 0, 0x38u);
  v3 = a2;
  *(_BYTE *)v2 = 1;
  v4 = v3 + 1;
  do
    v5 = *v3++;
  while ( v5 != 0 );
  v6 = v3 - v4;
  v7 = malloc(v6 + 1);
  if ( v7 == nullptr )
    return v2;
  v8 = 0;
  if ( v6 != 0 )
  {
    v9 = (int)a2;
    do
    {
      v7[v8] = *(_BYTE *)(v9 + 2 * v8);
      ++v8;
    }
    while ( v8 < v6 );
    v2 = Block;
  }
  v7[v6] = 0;
  v16 = (void *)sub_102538B0((int)v7, (int)&Size);
  Block = nullptr;
  memset(v7, 0, strlen(v7));
  free(v7);
  v10 = v16;
  if ( v16 == nullptr )
    goto LABEL_28;
  v16 = sub_10244580((int)dword_103D734C, ::Size);
  v11 = sub_10244E70((int)v10, Size, v16, (void **)&Block);
  sub_1023EE40(&v16, ::Size);
  if ( v11 != 0 )
    goto LABEL_13;
  if ( Block != nullptr )
  {
    free(Block);
    Block = nullptr;
  }
  v11 = sub_10244E70((int)v10, Size, nullptr, (void **)&Block);
  if ( v11 != 0 )
LABEL_13:
    *((_BYTE *)Block + v11) = 0;
  if ( Size != 0 )
    memset(v10, 0, Size);
  free(v10);
  if ( v11 == 0 )
  {
LABEL_28:
    if ( Block != nullptr )
      free(Block);
    return v2;
  }
  v12 = sub_1023A870((LPCCH)Block);
  if ( Block != nullptr )
  {
    memset(Block, 0, strlen((const char *)Block));
    free(Block);
    Block = nullptr;
  }
  if ( v12 == nullptr )
    return v2;
  if ( sub_10235970(v2 + 8) != 0 )
  {
    if ( sub_10235970(v2 + 4) != 0 )
    {
      if ( (unsigned __int8)sub_10256920(v2, v12) == 0 )
      {
        sub_10235710((int)(v2 + 8), 0);
        sub_10235710((int)(v2 + 4), 0);
      }
    }
    else
    {
      sub_10235710((int)(v2 + 8), 0);
    }
  }
  v13 = v12;
  do
    v14 = *v13++;
  while ( v14 != 0 );
  memset(v12, 0, 2 * (v13 - (v12 + 1)));
  free(v12);
  return v2;
}
