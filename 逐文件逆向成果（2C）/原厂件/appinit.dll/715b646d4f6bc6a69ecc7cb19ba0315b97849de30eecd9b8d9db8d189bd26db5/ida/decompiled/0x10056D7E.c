int __cdecl sub_10056D7E(
        int a1,
        unsigned int a2,
        int a3,
        void *Src,
        size_t Size,
        char *a6,
        int a7,
        char *Destination,
        int a9)
{
  int v9; // esi
  char Source[2500]; // [esp+0h] [ebp-AA4h] BYREF
  char v12[140]; // [esp+9C4h] [ebp-E0h] BYREF
  char Block[56]; // [esp+A50h] [ebp-54h] BYREF
  _DWORD v14[7]; // [esp+A88h] [ebp-1Ch] BYREF

  if ( Src == nullptr || Size > 0x10 )
    return 3501;
  memset(v14, 0, sizeof(v14));
  v14[0] = 0;
  v9 = sub_1004DA5F(a1, a2, 3, a3, Src, Size, Block);
  if ( v9 == 0 )
  {
    v9 = sub_10022351((int)Block, v14);
    if ( v9 == 0 )
    {
      v9 = sub_10056ABB(Block, v14, Source);
      if ( v9 == 0 )
      {
        if ( Destination != nullptr && a9 > 0 )
          strncpy(Destination, Source, a9 - 1);
        strncpy(v12, a6, 3u);
        v9 = sub_10056C87((int)Block, v14, 0, Source);
      }
    }
  }
  sub_10022285((int)Block, v14);
  return v9;
}
