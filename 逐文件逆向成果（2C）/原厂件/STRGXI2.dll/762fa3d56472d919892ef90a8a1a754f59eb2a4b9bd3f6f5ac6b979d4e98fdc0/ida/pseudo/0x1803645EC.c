// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::locale::name(
        __int64 *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  __int64 v3; // rax
  void **v4; // rdx
  char v5; // bl
  const char *v6; // rbx
  size_t v7; // rax
  char v8; // bl
  void *Block[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h]
  unsigned __int64 v12; // [rsp+48h] [rbp-38h]
  void *v13[3]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+68h] [rbp-18h]

  v3 = *a1;
  if ( *a1 != 0 )
  {
    v6 = *(const char **)(v3 + 40);
    if ( v6 == nullptr )
      v6 = (const char *)(v3 + 48);
    v12 = 15;
    v11 = 0;
    LOBYTE(Block[0]) = 0;
    if ( *v6 != 0 )
      v7 = strlen(v6);
    else
      v7 = 0;
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Block,
      v6,
      v7);
    v4 = Block;
    v5 = 2;
  }
  else
  {
    v14 = 15;
    v13[2] = nullptr;
    LOBYTE(v13[0]) = 0;
    v4 = v13;
    v5 = 1;
  }
  sub_1802477E0(a2, (__int64)v4);
  v8 = v5 | 4;
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    if ( v12 >= 0x10 )
      j_free(Block[0]);
    v12 = 15;
    v11 = 0;
    LOBYTE(Block[0]) = 0;
  }
  if ( (v8 & 1) != 0 && v14 >= 0x10 )
    j_free(v13[0]);
  return a2;
}
