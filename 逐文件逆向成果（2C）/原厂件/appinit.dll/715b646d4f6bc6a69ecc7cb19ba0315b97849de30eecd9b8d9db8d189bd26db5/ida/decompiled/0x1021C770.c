char __cdecl sub_1021C770(int a1)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [esp+14h] [ebp-64h]
  void **v3; // [esp+1Ch] [ebp-5Ch]
  char *v4; // [esp+28h] [ebp-50h]
  char v5; // [esp+37h] [ebp-41h]
  _DWORD v6[6]; // [esp+38h] [ebp-40h] BYREF
  _DWORD v7[6]; // [esp+50h] [ebp-28h] BYREF
  int v8; // [esp+74h] [ebp-4h]

  v5 = 0;
  if ( byte_1040FAF1 != 0 && dword_1040FF5C != 0 )
  {
    sub_10213610((void **)a1, (void **)&unk_1040FF4C);
    v5 = 1;
  }
  else if ( !sub_1021B3D0((int)dword_1040FF88) )
  {
    v3 = (void **)sub_1021B1D0(dword_1040FF88, v7, (int)&unk_1040FDFC);
    v8 = 0;
    sub_10213610((void **)a1, v3);
    v8 = -1;
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v7);
    if ( *(_DWORD *)(a1 + 16) != 0 )
      v5 = 1;
  }
  if ( v5 == 0 )
  {
    v2 = sub_10213FB0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
    sub_10204270(a1, (int)v2);
    Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v6);
    v5 = 1;
  }
  v4 = (char *)a1;
  if ( *(_DWORD *)(a1 + 20) >= 0x10u )
    v4 = *(char **)a1;
  if ( v4[*(_DWORD *)(a1 + 16) - 1] != 92 )
    sub_10219340((size_t *)a1, 92);
  return v5;
}
