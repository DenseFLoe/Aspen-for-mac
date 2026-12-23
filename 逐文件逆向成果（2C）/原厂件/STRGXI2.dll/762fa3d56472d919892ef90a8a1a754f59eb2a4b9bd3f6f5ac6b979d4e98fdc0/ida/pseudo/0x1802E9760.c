// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E9760(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const void **a3)
{
  unsigned int v3; // eax
  unsigned int v5; // [rsp+20h] [rbp-C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+38h] [rbp-B0h]
  __int64 v7; // [rsp+40h] [rbp-A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+58h] [rbp-90h]
  _BYTE v9[16]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v10; // [rsp+80h] [rbp-68h]
  __int64 v11; // [rsp+88h] [rbp-60h]
  _BYTE v12[32]; // [rsp+90h] [rbp-58h] BYREF
  _BYTE v13[32]; // [rsp+B0h] [rbp-38h] BYREF

  v10 = 0;
  v11 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 0, 0);
  v7 = (__int64)a3[2];
  if ( (unsigned __int64)a3[3] < 0x10 )
    v3 = sub_180258D40((__int64)a2, a3, 0, v7);
  else
    v3 = sub_180258D40((__int64)a2, *a3, 0, v7);
  v5 = v3;
  if ( v3 != -1 )
  {
    v8 = sub_1802583A0(
           a2,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
           0,
           v3);
    std::string::operator=((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, v8);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, 1, 0);
    v6 = sub_1802583A0(
           a2,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
           (unsigned __int64)a3[2] + v5,
           *((_QWORD *)a2 + 2) - (_QWORD)a3[2]);
    std::string::operator=(a2, v6);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 1, 0);
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
  return a1;
}
