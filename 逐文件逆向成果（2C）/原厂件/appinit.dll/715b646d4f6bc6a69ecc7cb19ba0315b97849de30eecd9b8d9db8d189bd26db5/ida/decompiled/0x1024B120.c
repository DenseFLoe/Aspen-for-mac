int __cdecl sub_1024B120(int a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  const char *v3; // eax
  char *v4; // ebx
  const char *v5; // eax
  char *v6; // edi
  void *v7; // esi
  const char *v8; // eax
  char *v9; // edi
  size_t v10; // esi
  int v11; // ebx
  void *v12; // ecx
  void *Block; // [esp+10h] [ebp-4h] BYREF

  v3 = sub_10239060(a2, wcslen(a2) + 1);
  v4 = (char *)v3;
  if ( v3 == nullptr )
    return 0;
  if ( strlen(v3) == 0 )
    return 0;
  v5 = sub_10239060(a3, wcslen(a3) + 1);
  v6 = (char *)v5;
  if ( v5 == nullptr )
    return 0;
  if ( strlen(v5) == 0 )
    return 0;
  v7 = (void *)sub_1024C450(v4, v6, a1);
  memset(v4, 0, strlen(v4));
  free(v4);
  memset(v6, 0, strlen(v6));
  free(v6);
  v8 = (const char *)sub_10253BE0(v7, strlen((const char *)v7));
  v9 = (char *)v8;
  if ( v8 == nullptr || strlen(v8) == 0 )
    return 0;
  if ( v7 != nullptr )
  {
    memset(v7, 0, strlen((const char *)v7));
    free(v7);
  }
  Block = nullptr;
  v10 = sub_10245140(v9, strlen(v9), nullptr, &Block);
  memset(v9, 0, strlen(v9));
  free(v9);
  if ( v10 != 0 )
    v11 = sub_10253BE0(Block, v10);
  else
    v11 = 0;
  v12 = Block;
  if ( Block != nullptr )
  {
    if ( v10 != 0 )
    {
      memset(Block, 0, v10);
      v12 = Block;
    }
    free(v12);
  }
  return v11;
}
