int __cdecl sub_100B064D(
        int a1,
        unsigned int a2,
        int a3,
        void *Src,
        size_t Size,
        int a6,
        int a7,
        _QWORD *a8,
        _DWORD *a9)
{
  int v9; // esi
  __int64 v10; // kr08_8
  int v11; // ecx
  int v13[4]; // [esp+8h] [ebp-B8h] BYREF
  int v14; // [esp+18h] [ebp-A8h]
  __int64 v15; // [esp+20h] [ebp-A0h]
  int Block[14]; // [esp+C0h] [ebp+0h] BYREF
  _DWORD v17[7]; // [esp+F8h] [ebp+38h] BYREF

  if ( Src == nullptr || Size > 0x10 || a6 < 0 || a7 < 0 )
    return 3501;
  memset(v17, 0, sizeof(v17));
  v17[0] = 0;
  v9 = sub_1004DA5F(a1, a2, 1, a3, Src, Size, (char *)Block);
  if ( v9 == 0 )
  {
    Block[13] = -1;
    v9 = sub_10022351((int)Block, v17);
    if ( v9 == 0 )
    {
      v9 = sub_100B0C86(Block, v17, v13);
      if ( v9 == 0 )
      {
        v10 = a6 + v15;
        v11 = a7 + v14;
        v15 = v10;
        v14 += a7;
        if ( a8 != nullptr )
          *a8 = v10;
        if ( a9 != nullptr )
          *a9 = v11;
        if ( a6 != 0 || a7 != 0 )
          v9 = sub_100B0780((int)Block, v17, 0, (int)v13);
        else
          v9 = 0;
      }
    }
  }
  sub_10022285((int)Block, v17);
  return v9;
}
