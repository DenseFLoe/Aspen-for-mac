std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::assign(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // rax
  char v4; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v5[7]; // [rsp+21h] [rbp-17h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  if ( this != a2 )
  {
    v6 = sub_1802552A0(a2, &v4);
    sub_1802552A0(this, v5);
    if ( sub_180243B40() && *((_QWORD *)a2 + 3) >= 0x10u )
    {
      sub_1802495B0(this, a2);
    }
    else
    {
      std::string::_Tidy(this, 1, 0);
      v2 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_140((__int64)a2);
      std::string::_Assign_rv(this, v2);
    }
  }
  return this;
}
