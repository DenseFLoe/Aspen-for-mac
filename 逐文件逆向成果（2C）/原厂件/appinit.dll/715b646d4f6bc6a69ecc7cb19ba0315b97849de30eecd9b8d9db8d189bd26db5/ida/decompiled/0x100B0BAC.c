int __cdecl sub_100B0BAC(int a1, unsigned int a2, int a3, void *Src, size_t Size, int a6, int *a7)
{
  int v7; // esi
  int v8; // eax
  int v10[10]; // [esp+0h] [ebp-10Ch] BYREF
  int v11; // [esp+28h] [ebp-E4h]
  int Block[14]; // [esp+B8h] [ebp-54h] BYREF
  _DWORD v13[7]; // [esp+F0h] [ebp-1Ch] BYREF

  if ( Src == nullptr || Size > 0x10 )
    return 3501;
  memset(v13, 0, sizeof(v13));
  v13[0] = 0;
  v7 = sub_1004DA5F(a1, a2, 1, a3, Src, Size, (char *)Block);
  if ( v7 == 0 )
  {
    Block[13] = -1;
    v7 = sub_10022351((int)Block, v13);
    if ( v7 == 0 )
    {
      v7 = sub_100B0C86(Block, v13, v10);
      if ( v7 == 0 )
      {
        if ( a7 == nullptr || (v8 = v11, *a7 = v11, v8 != a6) )
        {
          v11 = a6;
          v7 = sub_100B0780((int)Block, v13, 0, (int)v10);
        }
      }
    }
  }
  sub_10022285((int)Block, v13);
  return v7;
}
