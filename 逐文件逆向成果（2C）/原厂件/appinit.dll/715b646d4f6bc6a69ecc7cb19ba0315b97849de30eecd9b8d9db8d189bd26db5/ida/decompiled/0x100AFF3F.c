int __cdecl sub_100AFF3F(int a1, unsigned int a2, int a3, void *Src, size_t Size, int a6, int a7, int a8)
{
  int v8; // esi
  int v10[99]; // [esp+0h] [ebp-1E0h] BYREF
  int Block[14]; // [esp+18Ch] [ebp-54h] BYREF
  _DWORD v12[7]; // [esp+1C4h] [ebp-1Ch] BYREF

  if ( Src == nullptr || Size > 0x10 )
    return 3501;
  memset(v12, 0, sizeof(v12));
  v12[0] = 0;
  memset(v10, 0, sizeof(v10));
  v8 = sub_1004DA5F(a1, a2, 6, a3, Src, Size, (char *)Block);
  if ( v8 == 0 )
  {
    Block[13] = -1;
    v8 = sub_10022351((int)Block, v12);
    if ( v8 == 0 )
    {
      v8 = sub_100AFB86(Block, v12, v10);
      if ( v8 == 0 )
      {
        if ( a7 == 1 )
        {
          if ( a6 == 1 )
            v10[0] += a8;
          else
            v10[0] = a8;
        }
        else if ( a7 == 2 )
        {
          if ( a6 == 1 )
            v10[1] += a8;
          else
            v10[1] = a8;
        }
        v8 = sub_100AFC96((int)Block, v12, 0, (int)v10);
      }
    }
  }
  sub_10022285((int)Block, v12);
  return v8;
}
