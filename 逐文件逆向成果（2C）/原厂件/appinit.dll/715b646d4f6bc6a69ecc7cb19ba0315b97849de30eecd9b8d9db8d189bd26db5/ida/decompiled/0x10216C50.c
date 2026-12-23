std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_10216C50(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        _DWORD *Src)
{
  char **v2; // eax
  char *v4; // [esp-Ch] [ebp-4Ch]
  _BYTE *v5; // [esp-8h] [ebp-48h]
  int v6; // [esp+4h] [ebp-3Ch] BYREF
  _BYTE v7[4]; // [esp+8h] [ebp-38h] BYREF
  _BYTE v8[4]; // [esp+Ch] [ebp-34h] BYREF
  _BYTE v9[4]; // [esp+10h] [ebp-30h] BYREF
  int v10; // [esp+14h] [ebp-2Ch]
  _DWORD v11[6]; // [esp+18h] [ebp-28h] BYREF
  int v12; // [esp+3Ch] [ebp-4h]

  v10 = 0;
  sub_101F8270(v11, Src);
  v12 = 0;
  v5 = *(_BYTE **)sub_10218DC0(v9);
  v4 = *(char **)sub_10218F10(v8);
  v2 = (char **)sub_10218DC0(v7);
  sub_10212F50(&v6, *v2, v4, v5, tolower);
  std::string::string(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
  v10 |= 1u;
  v12 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v11);
  return a1;
}
