int __cdecl sub_10239830(const unsigned __int16 *a1, const unsigned __int16 *a2, _DWORD *a3)
{
  const unsigned __int16 *v3; // esi
  _DWORD *v4; // ebx
  _BYTE *v5; // edi
  int v6; // eax
  unsigned __int16 *v7; // esi
  unsigned int v8; // ecx
  unsigned int v9; // edi
  _WORD *v10; // edx
  unsigned int i; // ecx
  int v13; // [esp+8h] [ebp-Ch]
  _BYTE *v14; // [esp+Ch] [ebp-8h]
  _BYTE *Block; // [esp+10h] [ebp-4h]

  if ( a1 == nullptr )
    return -1;
  v3 = a2;
  if ( a2 == nullptr )
    return -1;
  v4 = a3;
  if ( a3 == nullptr || *a3 != 0 )
    return -1;
  Block = sub_10239060(a1, wcslen(a1) + 1);
  v5 = sub_10239060(v3, wcslen(v3) + 1);
  a1 = nullptr;
  v14 = v5;
  v6 = sub_10239760((rsize_t)Block, (int)v5, (char **)&a1);
  v7 = (unsigned __int16 *)a1;
  v13 = v6;
  if ( a1 != nullptr )
  {
    v8 = strlen((const char *)a1);
    v9 = v8 + 1;
    if ( v8 == -1 )
    {
      v10 = nullptr;
    }
    else
    {
      v10 = malloc(2 * v9);
      if ( v10 != nullptr )
      {
        for ( i = 0; i < v9; ++i )
          v10[i] = *((char *)v7 + i);
      }
    }
    v5 = v14;
    *v4 = v10;
  }
  if ( Block != nullptr )
  {
    memset(Block, 0, strlen(Block));
    free(Block);
  }
  if ( v5 != nullptr )
  {
    memset(v5, 0, strlen(v5));
    free(v5);
  }
  if ( v7 != nullptr )
  {
    memset(v7, 0, strlen((const char *)v7));
    free(v7);
  }
  return v13;
}
