// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803101F0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 **a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        void (__fastcall *a5)(__int64, const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *, _BYTE *, __int64, __int64))
{
  unsigned __int8 v6; // [rsp+30h] [rbp-98h]
  __int64 v7; // [rsp+38h] [rbp-90h]
  __int64 *i; // [rsp+40h] [rbp-88h]
  _BYTE v9[16]; // [rsp+98h] [rbp-30h] BYREF
  __int64 v10; // [rsp+A8h] [rbp-20h]
  __int64 v11; // [rsp+B0h] [rbp-18h]

  v6 = 0;
  if ( a3[1] - *a3 != 0 && *((_QWORD *)a2 + 2) != 0 )
  {
    v10 = 0;
    v11 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 0, 0);
    sub_180307EA0(a1, a2, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
    for ( i = *a3; i < a3[1]; ++i )
    {
      v7 = *i;
      if ( *i != 0 )
      {
        std::string::assign(a4, &Default, 0);
        if ( (unsigned __int8)sub_18030E4B0(
                                a1,
                                v7,
                                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v7 + 32),
                                a2,
                                a4) != 0 )
        {
          if ( a5 != nullptr )
            a5(2, a2, v9, v7, v7 + 32);
        }
        else if ( a5 != nullptr )
        {
          a5(
            0,
            (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
            v9,
            (__int64)a4,
            v7 + 32);
        }
      }
    }
    v6 = 1;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
  }
  return v6;
}
