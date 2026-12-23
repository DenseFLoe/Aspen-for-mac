// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803104A0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        unsigned __int64 *a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        void (__fastcall *a5)(__int64, const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *, _BYTE *, unsigned __int64))
{
  unsigned __int8 v6; // [rsp+30h] [rbp-B8h]
  char v7; // [rsp+31h] [rbp-B7h]
  unsigned __int64 i; // [rsp+38h] [rbp-B0h]
  _BYTE v9[16]; // [rsp+90h] [rbp-58h] BYREF
  __int64 v10; // [rsp+A0h] [rbp-48h]
  __int64 v11; // [rsp+A8h] [rbp-40h]
  int v12[8]; // [rsp+B0h] [rbp-38h] BYREF

  v6 = 0;
  if ( (__int64)(a3[1] - *a3) >> 5 != 0 && *((_QWORD *)a2 + 2) != 0 )
  {
    v6 = 1;
    v10 = 0;
    v11 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 0, 0);
    sub_180307EA0(a1, a2, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
    for ( i = *a3; i < a3[1]; i += 32LL )
    {
      sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, &Default);
      v7 = sub_18030E4B0(
             a1,
             i,
             (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
             a2,
             a4);
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
        1,
        0);
      if ( v7 != 0 )
      {
        if ( a5 != nullptr )
          a5(2, a2, v9, i);
      }
      else if ( a5 != nullptr )
      {
        a5(0, a2, v9, (unsigned __int64)a4);
      }
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
  }
  return v6;
}
