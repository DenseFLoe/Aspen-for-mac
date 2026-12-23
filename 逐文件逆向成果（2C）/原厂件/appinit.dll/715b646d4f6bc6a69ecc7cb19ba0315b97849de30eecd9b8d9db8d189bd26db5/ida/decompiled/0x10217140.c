_DWORD *__cdecl sub_10217140(_DWORD *a1, int *a2)
{
  _DWORD v3[2]; // [esp+18h] [ebp-C8h] BYREF
  int v4; // [esp+20h] [ebp-C0h]
  _DWORD *v5; // [esp+24h] [ebp-BCh]
  _DWORD *v6; // [esp+28h] [ebp-B8h]
  _DWORD *v7; // [esp+2Ch] [ebp-B4h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [esp+30h] [ebp-B0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [esp+34h] [ebp-ACh]
  _DWORD *v10; // [esp+38h] [ebp-A8h]
  int v11; // [esp+3Ch] [ebp-A4h]
  _DWORD *v12; // [esp+40h] [ebp-A0h]
  int v13; // [esp+44h] [ebp-9Ch]
  _DWORD *v14; // [esp+48h] [ebp-98h]
  int v15; // [esp+4Ch] [ebp-94h] BYREF
  int v16; // [esp+50h] [ebp-90h]
  int v17; // [esp+54h] [ebp-8Ch]
  int v18; // [esp+58h] [ebp-88h]
  _DWORD *v19; // [esp+5Ch] [ebp-84h]
  int v20; // [esp+60h] [ebp-80h]
  BOOL v21; // [esp+64h] [ebp-7Ch]
  int *v22; // [esp+68h] [ebp-78h]
  BOOL v23; // [esp+6Ch] [ebp-74h]
  BOOL v24; // [esp+70h] [ebp-70h]
  int *v25; // [esp+74h] [ebp-6Ch]
  int *v26; // [esp+78h] [ebp-68h]
  bool v27; // [esp+7Fh] [ebp-61h]
  int i; // [esp+80h] [ebp-60h]
  bool v29; // [esp+86h] [ebp-5Ah]
  bool v30; // [esp+87h] [ebp-59h]
  _DWORD v31[6]; // [esp+88h] [ebp-58h] BYREF
  _DWORD v32[6]; // [esp+A0h] [ebp-40h] BYREF
  _DWORD v33[6]; // [esp+B8h] [ebp-28h] BYREF
  int v34; // [esp+DCh] [ebp-4h]

  v20 = 0;
  v19 = v33;
  sub_10213010(v33);
  sub_10218B60(v33);
  v34 = 0;
  v26 = a2;
  v18 = *a2;
  for ( i = v18; ; i += 24 )
  {
    v25 = a2;
    v16 = a2[1];
    v15 = v16;
    v3[1] = &v15;
    v24 = i == v16;
    v27 = i == v16;
    v23 = i != v16;
    v30 = i != v16;
    if ( i == v16 )
      break;
    v22 = a2;
    v4 = *a2;
    v3[0] = v4;
    v14 = v3;
    v21 = i == v4;
    v29 = i == v4;
    if ( i == v4 )
    {
      v13 = i;
      sub_10218C20(i);
    }
    else
    {
      v12 = sub_101F83B0(v32, ",");
      v10 = v12;
      LOBYTE(v34) = 1;
      v11 = i;
      v9 = sub_102118A0(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31,
             (int)v12,
             i);
      v8 = v9;
      LOBYTE(v34) = 2;
      sub_10218C20(v9);
      LOBYTE(v34) = 1;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v31);
      LOBYTE(v34) = 0;
      Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v32);
    }
    v17 = i;
  }
  v7 = v33;
  v6 = v33;
  v5 = a1;
  sub_10213010(a1);
  sub_10218A30(v33);
  v20 |= 1u;
  v34 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v33);
  return a1;
}
