int __cdecl sub_1024A090(size_t Size)
{
  int v1; // eax
  void *v2; // esi
  int v3; // edi
  char *v4; // esi
  unsigned __int16 *v5; // edi
  int v6; // eax
  unsigned __int16 *v7; // ecx
  _DWORD *v8; // ebx
  __int16 v9; // ax
  const char *v10; // eax
  char *v11; // esi
  int i; // esi
  void *v13; // edi
  char *v14; // ecx
  __int16 v15; // ax
  int v17; // [esp+10h] [ebp-8h]
  void *Block; // [esp+14h] [ebp-4h] BYREF

  v1 = Size;
  v17 = 0;
  if ( Size == 0 )
    return 0;
  Size = 0;
  v2 = (void *)sub_102538B0(v1, (int)&Size);
  if ( v2 == nullptr )
    return 0;
  Block = nullptr;
  v3 = sub_10244E70((int)v2, Size, nullptr, &Block);
  if ( Size != 0 )
    memset(v2, 0, Size);
  free(v2);
  if ( Block == nullptr || v3 == 0 || strlen((const char *)Block) == 0 )
    return 0;
  v4 = (char *)sub_102538B0((int)Block, (int)&Size);
  if ( Block != nullptr )
  {
    memset(Block, 0, strlen((const char *)Block));
    free(Block);
    Block = nullptr;
  }
  if ( v4 == nullptr || Size == 0 || strlen(v4) == 0 )
    return 0;
  v5 = sub_10239010((int)v4, strlen(v4) + 1);
  if ( Size != 0 )
    memset(v4, 0, Size);
  free(v4);
  if ( v5 == nullptr )
    return 0;
  if ( wcslen(v5) == 0 )
    return 0;
  v6 = sub_1023A430(v5, (int)"1mzyh6~lkl{zyfi3");
  v7 = v5;
  v8 = (_DWORD *)v6;
  do
    v9 = *v7++;
  while ( v9 != 0 );
  memset(v5, 0, 2 * (v7 - (v5 + 1)));
  free(v5);
  if ( v8 == nullptr || v8[1] != 3 )
    return 0;
  v10 = (const char *)sub_1024C1F0(*(_DWORD *)(*v8 + 8));
  v11 = (char *)v10;
  if ( v10 != nullptr && strlen(v10) != 0 )
  {
    v17 = sub_1024B120(v11, *(_DWORD *)*v8, *(_DWORD *)(*v8 + 4));
    memset(v11, 0, strlen(v11));
    free(v11);
  }
  for ( i = 0; i < v8[1]; ++i )
  {
    v13 = *(void **)(*v8 + 4 * i);
    if ( v13 != nullptr )
    {
      v14 = *(char **)(*v8 + 4 * i);
      do
      {
        v15 = *(_WORD *)v14;
        v14 += 2;
      }
      while ( v15 != 0 );
      memset(v13, 0, 2 * ((v14 - ((_BYTE *)v13 + 2)) >> 1));
      free(v13);
    }
  }
  sub_10235710((int)v8, 0);
  free(v8);
  return v17;
}
