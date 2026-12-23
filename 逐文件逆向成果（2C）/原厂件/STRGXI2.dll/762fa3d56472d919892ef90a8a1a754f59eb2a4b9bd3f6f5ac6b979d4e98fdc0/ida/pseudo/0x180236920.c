void __fastcall std::string::_Tidy(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        char a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  char v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[7]; // [rsp+21h] [rbp-27h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]

  if ( a2 != 0 && *((_QWORD *)this + 3) >= 0x10u )
  {
    v8 = *(_QWORD *)this;
    v9 = this;
    v3 = sub_180235ED0((__int64)this, (__int64)&v6);
    sub_1802343E0(v3, (__int64)v9);
    if ( a3 != 0 )
    {
      v4 = unknown_libname_34(v8);
      unknown_libname_84(this, v4, a3);
    }
    v10 = *((_QWORD *)this + 3) + 1LL;
    v5 = sub_180235ED0((__int64)this, (__int64)v7);
    sub_1802370A0(v5, v8, v10);
  }
  *((_QWORD *)this + 3) = 15;
  std::string::_Eos(this, a3);
}
