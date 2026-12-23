// Hidden C++ exception states: #wind=2
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E70B0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        int a2,
        int a3)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+28h] [rbp-1090h]
  _BYTE v5[16]; // [rsp+38h] [rbp-1080h] BYREF
  __int64 v6; // [rsp+48h] [rbp-1070h]
  __int64 v7; // [rsp+50h] [rbp-1068h]
  _BYTE v8[32]; // [rsp+58h] [rbp-1060h] BYREF
  char v9[40]; // [rsp+78h] [rbp-1040h] BYREF
  char Str[4096]; // [rsp+A0h] [rbp-1018h] BYREF

  v6 = 0;
  v7 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 0, 0);
  sprintf(Str, "%3lX_%lX", a2, a3);
  strlen(Str);
  sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, Str);
  v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E7780(v9, v8);
  std::string::operator=((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, v4);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8, 1, 0);
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 1, 0);
  return a1;
}
