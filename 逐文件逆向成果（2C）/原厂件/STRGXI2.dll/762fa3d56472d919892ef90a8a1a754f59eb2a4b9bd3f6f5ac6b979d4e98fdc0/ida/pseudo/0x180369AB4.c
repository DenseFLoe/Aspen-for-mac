// Hidden C++ exception states: #wind=1
__m128i *__fastcall std::money_get<char,std::istreambuf_iterator<char>>::do_get(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __int64 a4,
        char a5,
        __int64 a6,
        _DWORD *a7,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a8)
{
  _BYTE *v11; // rsi
  bool v12; // al
  unsigned __int64 v13; // rbx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v14; // rax
  void **v15; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v16; // rcx
  void **v17; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // rdx
  _BYTE v20[8]; // [rsp+38h] [rbp-48h]
  __int64 v21; // [rsp+40h] [rbp-40h]
  void *Block[3]; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-20h]
  char v24[16]; // [rsp+68h] [rbp-18h] BYREF

  v21 = -2;
  std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld(
    a1,
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Block,
    (__int64)a3,
    a4,
    a5,
    a6,
    v24);
  v11 = Block[2];
  v12 = sub_1802EF000((__int64)a3, a4);
  v13 = 0;
  if ( v12 )
    *a7 |= 1u;
  if ( v11 != nullptr )
  {
    if ( (unsigned __int64)v11 > *((_QWORD *)a8 + 2) )
    {
      std::string::append(a8, (unsigned __int64)&v11[-*((_QWORD *)a8 + 2)], 0);
    }
    else
    {
      *((_QWORD *)a8 + 2) = v11;
      if ( *((_QWORD *)a8 + 3) < 0x10u )
        v14 = a8;
      else
        v14 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)a8;
      v11[(_QWORD)v14] = 0;
    }
    v15 = Block;
    if ( v23 >= 0x10 )
      v15 = (void **)Block[0];
    if ( *(_BYTE *)v15 == 45 )
    {
      if ( *((_QWORD *)a8 + 3) < 0x10u )
        v16 = a8;
      else
        v16 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)a8;
      *(_BYTE *)v16 = v24[10];
      v13 = 1;
    }
    while ( v13 < (unsigned __int64)v11 )
    {
      v17 = Block;
      if ( v23 >= 0x10 )
        v17 = (void **)Block[0];
      if ( *((_QWORD *)a8 + 3) < 0x10u )
        v18 = a8;
      else
        v18 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)a8;
      *((_BYTE *)v18 + v13) = v20[*((char *)v17 + v13)];
      ++v13;
    }
  }
  else
  {
    *a7 |= 2u;
  }
  *a2 = *a3;
  if ( v23 >= 0x10 )
    j_free(Block[0]);
  return a2;
}
