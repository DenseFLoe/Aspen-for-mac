// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180310F60(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        unsigned __int64 *a3,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a5,
        void (__fastcall *a6)(__int64, const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *, _BYTE *, unsigned __int64, const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *))
{
  unsigned __int8 v7; // [rsp+30h] [rbp-D8h]
  unsigned __int64 i; // [rsp+38h] [rbp-D0h]
  _BYTE v9[16]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v10; // [rsp+C0h] [rbp-48h]
  __int64 v11; // [rsp+C8h] [rbp-40h]
  _BYTE v12[16]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v13; // [rsp+E0h] [rbp-28h]
  __int64 v14; // [rsp+E8h] [rbp-20h]

  v7 = 0;
  if ( (__int64)(a3[1] - *a3) >> 5 != 0 && *((_QWORD *)a2 + 2) != 0 )
  {
    v7 = 1;
    v10 = 0;
    v11 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 0, 0);
    sub_180307EA0(a1, a2, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
    for ( i = *a3; i < a3[1]; i += 32LL )
    {
      if ( (unsigned int)sub_180251B10(i, qword_18054D0E0) != 0 && (unsigned int)sub_180251B10(i, qword_18054D100) != 0 )
      {
        if ( (unsigned __int8)sub_18030E4B0(a1, i, a4, a2, a5) != 0 )
        {
          if ( a6 != nullptr )
            a6(2, a2, v9, i, a4);
        }
        else if ( a6 != nullptr )
        {
          a6(0, a2, v9, (unsigned __int64)a5, a4);
        }
      }
    }
    v13 = 0;
    v14 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, 0, 0);
    if ( (unsigned __int8)sub_18030E4B0(
                            a1,
                            (__int64)qword_18054D0E0,
                            a4,
                            a2,
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12) != 0 )
    {
      if ( a6 != nullptr )
        a6(2, a2, v9, (unsigned __int64)qword_18054D0C0, a4);
    }
    else if ( a6 != nullptr )
    {
      a6(
        0,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)qword_18054D0E0,
        v9,
        (unsigned __int64)v12,
        a4);
    }
    if ( (unsigned __int8)sub_18030E4B0(
                            a1,
                            (__int64)qword_18054D100,
                            a4,
                            a2,
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12) != 0 )
    {
      if ( a6 != nullptr )
        a6(2, a2, v9, (unsigned __int64)qword_18054D0C0, a4);
    }
    else if ( a6 != nullptr )
    {
      a6(
        0,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)qword_18054D100,
        v9,
        (unsigned __int64)v12,
        a4);
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
  }
  return v7;
}
