int __cdecl sub_101A71C0(size_t Size, int a2, int a3, int a4, char a5, int a6, size_t a7, char *a8, _DWORD *a9)
{
  void *v9; // eax
  int v10; // ecx
  int v12; // esi
  void *Block; // [esp+0h] [ebp-4h] BYREF

  v9 = (void *)Size;
  if ( Size != 0 )
  {
    if ( sub_101D7CB0(Size, a2, &Block, &Size) == 0 )
    {
      sub_100F7360(35, 116, 65, (int)"crypto\\pkcs12\\p12_key.c", 65);
      return 0;
    }
    v9 = Block;
    v10 = Size;
  }
  else
  {
    v10 = 0;
    Block = nullptr;
    Size = 0;
  }
  v12 = sub_101A6E00((int)v9, v10, a3, a4, a5, a6, a7, a8, a9);
  if ( v12 <= 0 )
    return 0;
  sub_100F46D0(Block, Size);
  return v12;
}
