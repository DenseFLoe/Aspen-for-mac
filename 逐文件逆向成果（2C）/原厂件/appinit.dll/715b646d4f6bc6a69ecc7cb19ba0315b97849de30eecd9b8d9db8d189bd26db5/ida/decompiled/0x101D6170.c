int __cdecl sub_101D6170(int a1, int a2, int a3, int a4, void **a5, int a6)
{
  void *v7; // esi
  int v8; // edi
  size_t Size; // [esp+0h] [ebp-8h] BYREF
  void *Block; // [esp+4h] [ebp-4h] BYREF

  if ( sub_101D6230(a1, a3, a4, (int)a5[2], *a5, (int)&Block, (int)&Size, 0) != 0 )
  {
    v7 = Block;
    a5 = (void **)Block;
    v8 = sub_10158680(nullptr, (int)&a5, Size, a2);
    if ( a6 != 0 )
      sub_10141B90(v7, Size);
    if ( v8 == 0 )
      sub_100F7360(35, 106, 101, (int)"crypto\\pkcs12\\p12_decr.c", 114);
    sub_100F4610(v7);
    return v8;
  }
  else
  {
    sub_100F7360(35, 106, 117, (int)"crypto\\pkcs12\\p12_decr.c", 94);
    return 0;
  }
}
