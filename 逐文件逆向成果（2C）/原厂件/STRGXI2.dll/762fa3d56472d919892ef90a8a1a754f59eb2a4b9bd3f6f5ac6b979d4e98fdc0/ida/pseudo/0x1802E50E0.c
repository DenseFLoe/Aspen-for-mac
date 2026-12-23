std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E50E0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        struct in_addr *a2)
{
  char *v2; // rax
  struct in_addr in; // [rsp+24h] [rbp-34h] BYREF
  _BYTE v5[32]; // [rsp+28h] [rbp-30h] BYREF

  memset(&in, 0, sizeof(in));
  in = (struct in_addr)a2->S_un.S_addr;
  v2 = inet_ntoa(in);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, v2);
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 1, 0);
  return a1;
}
