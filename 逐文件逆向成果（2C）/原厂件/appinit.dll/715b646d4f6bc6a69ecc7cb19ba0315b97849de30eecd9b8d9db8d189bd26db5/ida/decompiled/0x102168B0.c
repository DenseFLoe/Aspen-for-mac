std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_102168B0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        void **a2)
{
  int v3[9]; // [esp-18h] [ebp-B4h] BYREF
  void *v4; // [esp+Ch] [ebp-90h]
  void **v5; // [esp+10h] [ebp-8Ch]
  void **v6; // [esp+14h] [ebp-88h]
  int v7; // [esp+18h] [ebp-84h]
  void **v8; // [esp+1Ch] [ebp-80h]
  BOOL v9; // [esp+20h] [ebp-7Ch]
  void **v10; // [esp+24h] [ebp-78h]
  bool v11; // [esp+2Bh] [ebp-71h]
  int v12[23]; // [esp+2Ch] [ebp-70h] BYREF
  size_t v13[4]; // [esp+88h] [ebp-14h] BYREF

  v7 = 0;
  v3[7] = (int)v3;
  sub_10203FF0((char *)v3, "Entering MD5String:", a2);
  sub_10217C80(v3[0], v3[1], v3[2], v3[3], v3[4]);
  sub_1022CE40(v12);
  v4 = a2[4];
  v10 = a2;
  v8 = a2;
  v9 = (unsigned int)a2[5] >= 0x10;
  v11 = v9;
  if ( v9 )
  {
    v6 = (void **)*v10;
    v8 = v6;
  }
  v5 = v8;
  v3[8] = (int)v8;
  sub_1022CE90(v12, v8, v4);
  sub_1022CB10(v13, v12);
  v3[6] = (int)v3;
  sub_101F83B0(v3, "Exiting MD5String");
  sub_10217C80(v3[0], v3[1], v3[2], v3[3], v3[4]);
  sub_10213DA0(a1, (int)v13, 0x10u);
  return a1;
}
