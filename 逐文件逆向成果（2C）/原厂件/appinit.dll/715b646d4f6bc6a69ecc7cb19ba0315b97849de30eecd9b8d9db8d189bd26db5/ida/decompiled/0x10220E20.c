std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__cdecl sub_10220E20(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        int a2)
{
  _DWORD *v3; // [esp+8h] [ebp-70h]
  _DWORD *Src; // [esp+Ch] [ebp-6Ch]
  unsigned __int8 v5; // [esp+1Bh] [ebp-5Dh]
  _DWORD v6[6]; // [esp+20h] [ebp-58h] BYREF
  _DWORD v7[6]; // [esp+38h] [ebp-40h] BYREF
  void *v8[6]; // [esp+50h] [ebp-28h] BYREF
  int v9; // [esp+74h] [ebp-4h]

  Src = (_DWORD *)sub_102224B0(v6, a2);
  v9 = 0;
  v3 = sub_10217970(v7, a2);
  LOBYTE(v9) = 1;
  sub_101F83F0((char *)v8, v5, v3, Src);
  LOBYTE(v9) = 2;
  sub_102168B0(a1, v8);
  LOBYTE(v9) = 1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v8);
  LOBYTE(v9) = 0;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v7);
  v9 = -1;
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(v6);
  return a1;
}
