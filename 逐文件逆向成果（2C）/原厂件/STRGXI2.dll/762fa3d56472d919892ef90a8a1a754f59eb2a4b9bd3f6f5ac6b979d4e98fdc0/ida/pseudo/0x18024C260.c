void __fastcall std::string::_Assign_rv(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  size_t v2; // rax
  __int64 v3; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+28h] [rbp-20h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+30h] [rbp-18h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+38h] [rbp-10h]

  if ( *((_QWORD *)a2 + 3) >= 0x10u )
  {
    v6 = a2;
    v7 = this;
    v3 = sub_180235ED0((__int64)this, (__int64)v4);
    sub_180234020(v3, (__int64)v7, (__int64)v6);
    *(_QWORD *)a2 = 0;
  }
  else
  {
    v2 = *((_QWORD *)a2 + 2) + 1LL;
    v5 = this;
    unknown_libname_89(this, a2, v2);
  }
  *((_QWORD *)this + 2) = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  std::string::_Tidy(a2, 0, 0);
}
