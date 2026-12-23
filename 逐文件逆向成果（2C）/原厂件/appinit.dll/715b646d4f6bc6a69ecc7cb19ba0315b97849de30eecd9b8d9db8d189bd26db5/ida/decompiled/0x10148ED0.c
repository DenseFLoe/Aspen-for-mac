int __cdecl sub_10148ED0(int a1, int a2, int a3)
{
  void *v4; // esi
  int v5; // edi
  void *Block; // [esp+0h] [ebp-814h] BYREF
  int v7; // [esp+4h] [ebp-810h] BYREF
  int v8; // [esp+8h] [ebp-80Ch] BYREF
  _BYTE *v9; // [esp+Ch] [ebp-808h] BYREF
  _BYTE v10[4]; // [esp+10h] [ebp-804h] BYREF
  _BYTE v11[2048]; // [esp+14h] [ebp-800h] BYREF

  v9 = v11;
  v8 = 2048;
  Block = nullptr;
  if ( sub_10148FA0(&v9, &Block, &v8, &v7, v10, a2, a3) != 0 )
  {
    v4 = Block;
    if ( Block != nullptr )
    {
      v5 = sub_10148AF0(a1, (int)Block, v7);
      sub_100F4610(v4);
      return v5;
    }
    else
    {
      return sub_10148AF0(a1, (int)v11, v7);
    }
  }
  else
  {
    sub_100F4610(Block);
    return -1;
  }
}
