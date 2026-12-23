std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::operator=(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rax
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // rax
  char v6; // [rsp+21h] [rbp-37h] BYREF
  _BYTE v7[6]; // [rsp+22h] [rbp-36h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h]
  _QWORD *v9; // [rsp+30h] [rbp-28h]
  _BYTE v10[8]; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v11[24]; // [rsp+40h] [rbp-18h] BYREF

  if ( this != a2 )
  {
    std::string::_Tidy(this, 1, 0);
    v8 = sub_180235ED0((__int64)a2, (__int64)&v6);
    v2 = sub_180235ED0((__int64)this, (__int64)v7);
    if ( sub_180243C00(v2, v8) )
    {
      v9 = (_QWORD *)sub_1802532F0(a2, v10);
      v3 = (_QWORD *)sub_180251530(a2, v11);
      sub_180245650((__int64)this, *v3, *v9);
    }
    else
    {
      v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)unknown_libname_140((__int64)a2);
      std::string::_Assign_rv(this, v4);
    }
  }
  return this;
}
