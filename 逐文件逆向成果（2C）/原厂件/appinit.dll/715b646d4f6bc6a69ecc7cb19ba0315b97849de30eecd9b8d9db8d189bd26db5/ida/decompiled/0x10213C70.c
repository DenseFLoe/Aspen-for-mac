char __cdecl sub_10213C70(int a1, int *a2, int a3)
{
  int v4; // [esp+18h] [ebp-3Ch]
  int v5; // [esp+1Ch] [ebp-38h]
  char v6; // [esp+23h] [ebp-31h] BYREF
  int v7; // [esp+24h] [ebp-30h]
  int i; // [esp+28h] [ebp-2Ch]
  _DWORD v9[6]; // [esp+2Ch] [ebp-28h] BYREF
  int v10; // [esp+50h] [ebp-4h]

  v4 = 0;
  i = 0;
  v7 = 0;
  v5 = *(_DWORD *)(a1 + 16);
  for ( i = sub_10219040(a3, 0); i >= 0 && i < v5; i = sub_10219040(a3, v7 + 1) )
  {
    v7 = sub_10219110(a3, i);
    if ( v7 < 0 || v7 > v5 )
      v7 = v5;
    sub_10213270(v9, a1, i, v7 - i, (int)&v6);
    v4 |= 1u;
    v10 = 0;
    sub_10212CA0(a2, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
    v10 = -1;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v9);
  }
  return 1;
}
