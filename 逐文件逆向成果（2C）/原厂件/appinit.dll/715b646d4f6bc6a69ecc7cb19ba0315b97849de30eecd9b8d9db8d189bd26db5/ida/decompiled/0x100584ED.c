int __cdecl sub_100584ED(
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
  char Source[5000]; // [esp+0h] [ebp-1468h] BYREF
  char v12[140]; // [esp+1388h] [ebp-E0h] BYREF
  char Block[56]; // [esp+1414h] [ebp-54h] BYREF
  _DWORD v14[7]; // [esp+144Ch] [ebp-1Ch] BYREF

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
      v9 = sub_10058183(Block, v14, Source);
      if ( v9 == 0 )
      {
        if ( Destination != nullptr && a9 > 0 )
          strncpy(Destination, Source, a9 - 1);
        strncpy(v12, a6, 3u);
        v9 = sub_10057969((int)Block, v14, 0, Source);
      }
    }
  }
  sub_10022285((int)Block, v14);
  return v9;
}
