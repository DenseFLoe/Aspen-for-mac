_DWORD *__cdecl sub_10221640(_DWORD *a1, _DWORD *a2, int *a3, int *a4)
{
  int v5; // [esp+0h] [ebp-ECh]
  _DWORD v6[2]; // [esp+18h] [ebp-D4h] BYREF
  char *v7; // [esp+20h] [ebp-CCh]
  _DWORD *v8; // [esp+24h] [ebp-C8h]
  size_t *v9; // [esp+28h] [ebp-C4h]
  size_t *v10; // [esp+2Ch] [ebp-C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [esp+30h] [ebp-BCh]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [esp+34h] [ebp-B8h]
  void *Src; // [esp+38h] [ebp-B4h]
  size_t *v14; // [esp+3Ch] [ebp-B0h]
  char *v15; // [esp+40h] [ebp-ACh]
  int *v16; // [esp+44h] [ebp-A8h]
  int *v17; // [esp+48h] [ebp-A4h]
  int *v18; // [esp+4Ch] [ebp-A0h]
  int *v19; // [esp+50h] [ebp-9Ch]
  int v20; // [esp+54h] [ebp-98h]
  size_t *v21; // [esp+58h] [ebp-94h]
  int v22; // [esp+5Ch] [ebp-90h]
  BOOL v23; // [esp+60h] [ebp-8Ch]
  BOOL v24; // [esp+64h] [ebp-88h]
  int **v25; // [esp+68h] [ebp-84h]
  int **v26; // [esp+6Ch] [ebp-80h]
  int **v27; // [esp+70h] [ebp-7Ch]
  int *i; // [esp+74h] [ebp-78h]
  bool v29; // [esp+7Ah] [ebp-72h]
  bool v30; // [esp+7Bh] [ebp-71h]
  int v31[6]; // [esp+7Ch] [ebp-70h] BYREF
  _DWORD v32[6]; // [esp+94h] [ebp-58h] BYREF
  _DWORD v33[6]; // [esp+ACh] [ebp-40h] BYREF
  size_t v34[6]; // [esp+C4h] [ebp-28h] BYREF
  int v35; // [esp+E8h] [ebp-4h]

  v22 = 0;
  v35 = 0;
  v21 = v34;
  sub_10213010(v34);
  sub_10218B60(v34);
  LOBYTE(v35) = 1;
  v27 = &a3;
  v20 = a4 - a3;
  if ( v20 != 0 )
  {
    v26 = &a3;
    v19 = a3;
    for ( i = a3; ; ++i )
    {
      v25 = &a3;
      v17 = a4;
      v6[0] = a4;
      v6[1] = v6;
      v24 = i == a4;
      v29 = i == a4;
      v23 = i != a4;
      v30 = i != a4;
      if ( i == a4 )
        break;
      v7 = sub_10211A60((char *)v33, a2, ": ");
      v15 = v7;
      LOBYTE(v35) = 2;
      v16 = i;
      v14 = (size_t *)sub_102118A0(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v32,
                        (int)v7,
                        *i);
      Src = v14;
      LOBYTE(v35) = 3;
      v12 = sub_102118E0(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
              v14,
              "\n");
      v11 = v12;
      LOBYTE(v35) = 4;
      sub_10218C20(v34, v12);
      LOBYTE(v35) = 3;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v31);
      LOBYTE(v35) = 2;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v32);
      LOBYTE(v35) = 1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v33);
      v18 = i;
    }
  }
  v10 = v34;
  v9 = v34;
  v8 = a1;
  sub_10213010(a1);
  sub_10218A30(a1, v34);
  v22 |= 1u;
  LOBYTE(v35) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v34);
  v35 = -1;
  sub_102230F0(v5);
  return a1;
}
