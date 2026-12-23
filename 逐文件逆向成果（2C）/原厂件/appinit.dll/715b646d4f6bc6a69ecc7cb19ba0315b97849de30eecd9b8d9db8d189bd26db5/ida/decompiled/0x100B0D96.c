int __cdecl sub_100B0D96(int a1, unsigned int a2, int a3, void *Src, size_t Size)
{
  int v5; // esi
  int v7[11]; // [esp+0h] [ebp-10Ch] BYREF
  int v8; // [esp+2Ch] [ebp-E0h]
  int Block[14]; // [esp+B8h] [ebp-54h] BYREF
  _DWORD v10[7]; // [esp+F0h] [ebp-1Ch] BYREF

  if ( Src == nullptr || Size > 0x10 )
    return 3501;
  memset(v10, 0, sizeof(v10));
  v10[0] = 0;
  v5 = sub_1004DA5F(a1, a2, 1, a3, Src, Size, (char *)Block);
  if ( v5 == 0 )
  {
    Block[13] = -1;
    v5 = sub_10022351((int)Block, v10);
    if ( v5 == 0 )
    {
      v5 = sub_100B0C86(Block, v10, v7);
      if ( v5 == 0 && v8 != 1 )
      {
        v8 = 1;
        v5 = sub_100B0780((int)Block, v10, 0, (int)v7);
      }
    }
  }
  sub_10022285((int)Block, v10);
  return v5;
}
