__int64 __fastcall sub_1802FD170(
        __int64 a1,
        __int64 a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **a3)
{
  char v4; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v5[23]; // [rsp+21h] [rbp-37h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+38h] [rbp-20h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+40h] [rbp-18h]

  memset(&v4, 0, sizeof(v4));
  memset(v5, 0, 1u);
  v5[7] = v4;
  v5[15] = v5[0];
  v7 = *a3;
  v6 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1;
  *(_QWORD *)(a1 + 16) = 0;
  *((_QWORD *)v6 + 3) = 0;
  std::string::_Tidy(v6, 0, 0);
  std::string::assign(v6, v7, 0, 0xFFFFFFFFFFFFFFFFuLL);
  *(_DWORD *)(a1 + 32) = 0;
  return a1;
}
