std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_10213DA0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        int a2,
        unsigned int a3)
{
  int v4[12]; // [esp+0h] [ebp-6Ch] BYREF
  int v5; // [esp+30h] [ebp-3Ch]
  char *v6; // [esp+34h] [ebp-38h]
  int v7; // [esp+38h] [ebp-34h]
  char *Str; // [esp+3Ch] [ebp-30h]
  unsigned int i; // [esp+40h] [ebp-2Ch]
  void *v10[6]; // [esp+44h] [ebp-28h] BYREF
  int v11; // [esp+68h] [ebp-4h]

  v7 = 0;
  v4[9] = (int)v4;
  sub_101F83B0(v4, "Entering EncodeBufferToString");
  sub_10217C80(v4[0], v4[1], v4[2], v4[3], v4[4]);
  sub_102133B0(v10);
  v11 = 0;
  v6 = (char *)unknown_libname_37(2 * a3 + 1);
  Str = v6;
  for ( i = 0; i < a3; ++i )
    sub_1020DAB0((int)&Str[2 * i], "%02x", *(unsigned __int8 *)(i + a2));
  Str[2 * a3] = 0;
  v5 = strlen(Str);
  v4[11] = v5;
  std::string::assign(v10, Str, v5);
  v4[8] = (int)v4;
  sub_10203FF0((char *)v4, "EncodeBufferToString:encodeBuffer=", v10);
  sub_10217C80(v4[0], v4[1], v4[2], v4[3], v4[4]);
  v4[10] = (int)Str;
  v4[5] = 1;
  operator delete(Str);
  v4[7] = (int)v4;
  sub_101F83B0(v4, "Exiting EncodeBufferToString");
  sub_10217C80(v4[0], v4[1], v4[2], v4[3], v4[4]);
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
  v7 |= 1u;
  v11 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v10);
  return a1;
}
