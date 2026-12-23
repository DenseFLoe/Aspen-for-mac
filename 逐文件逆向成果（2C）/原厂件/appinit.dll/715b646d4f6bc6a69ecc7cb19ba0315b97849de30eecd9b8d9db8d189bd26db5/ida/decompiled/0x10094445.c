int __cdecl sub_10094445(int a1, unsigned int a2, int a3, void *Src, size_t Size, int a6, int a7, int a8, int a9)
{
  int v9; // esi
  char Source[2008]; // [esp+0h] [ebp-844h] BYREF
  int v12; // [esp+7D8h] [ebp-6Ch]
  int v13; // [esp+7DCh] [ebp-68h]
  int v14; // [esp+7E0h] [ebp-64h]
  int v15; // [esp+7E4h] [ebp-60h]
  int Block[14]; // [esp+7F0h] [ebp-54h] BYREF
  _DWORD v17[7]; // [esp+828h] [ebp-1Ch] BYREF

  if ( Src == nullptr || Size > 0x10 )
    return 3501;
  memset(v17, 0, sizeof(v17));
  v17[0] = 0;
  v9 = sub_1004DA5F(a1, a2, 5, a3, Src, Size, (char *)Block);
  if ( v9 == 0 )
  {
    Block[13] = -1;
    v9 = sub_10022351((int)Block, v17);
    if ( v9 == 0 )
    {
      v9 = sub_10094335(Block, v17, Source);
      if ( v9 == 0 )
      {
        if ( a6 == v12 && a7 == v13 && a8 == v14 && a9 == v15 )
        {
          v9 = 0;
        }
        else
        {
          v15 = a9;
          v12 = a6;
          v13 = a7;
          v14 = a8;
          v9 = sub_10094135((int)Block, v17, 0, Source);
        }
      }
    }
  }
  sub_10022285((int)Block, v17);
  return v9;
}
