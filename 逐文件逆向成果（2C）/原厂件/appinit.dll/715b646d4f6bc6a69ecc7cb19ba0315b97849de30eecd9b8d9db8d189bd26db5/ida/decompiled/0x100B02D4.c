int __cdecl sub_100B02D4(int a1, unsigned int a2, int a3, void *a4, size_t Size, const char *Src)
{
  int v6; // esi
  int v8[99]; // [esp+0h] [ebp-1E0h] BYREF
  int Block[14]; // [esp+18Ch] [ebp-54h] BYREF
  _DWORD v10[7]; // [esp+1C4h] [ebp-1Ch] BYREF

  if ( a4 == nullptr || Size > 0x10 || Src == nullptr )
    return 3501;
  memset(v10, 0, sizeof(v10));
  v10[0] = 0;
  memset(v8, 0, sizeof(v8));
  v6 = sub_1004DA5F(a1, a2, 6, a3, a4, Size, (char *)Block);
  if ( v6 == 0 )
  {
    Block[13] = -1;
    v6 = sub_10022351((int)Block, v10);
    if ( v6 == 0 )
    {
      v6 = sub_100AFB86(Block, v10, v8);
      if ( v6 == 0 )
      {
        sub_100029F6(&v8[2], Src, 255);
        v6 = sub_100AFC96((int)Block, v10, 0, (int)v8);
      }
    }
  }
  sub_10022285((int)Block, v10);
  return v6;
}
