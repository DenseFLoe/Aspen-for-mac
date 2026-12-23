// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180310960(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        unsigned __int64 *a3,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        void (__fastcall *a5)(__int64, const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *, _BYTE *, unsigned __int64))
{
  unsigned __int8 v6; // [rsp+30h] [rbp-108h]
  char v7; // [rsp+31h] [rbp-107h]
  char v8; // [rsp+32h] [rbp-106h]
  unsigned __int64 i; // [rsp+38h] [rbp-100h]
  _BYTE v10[16]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v11; // [rsp+B0h] [rbp-88h]
  __int64 v12; // [rsp+B8h] [rbp-80h]
  _BYTE v13[16]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v14; // [rsp+D0h] [rbp-68h]
  __int64 v15; // [rsp+D8h] [rbp-60h]
  int v16[8]; // [rsp+E0h] [rbp-58h] BYREF
  int v17[8]; // [rsp+100h] [rbp-38h] BYREF

  v6 = 0;
  if ( (__int64)(a3[1] - *a3) >> 5 != 0 && *((_QWORD *)a2 + 2) != 0 )
  {
    v6 = 1;
    v11 = 0;
    v12 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, 0, 0);
    sub_180307EA0(a1, a2, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
    for ( i = *a3; i < a3[1]; i += 32LL )
    {
      if ( (unsigned int)sub_180251B10(i, qword_18054D0C0) != 0 )
      {
        sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
          &Default);
        v7 = sub_18030E4B0(
               a1,
               i,
               (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
               a2,
               a4);
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16,
          1,
          0);
        if ( v7 != 0 )
        {
          if ( a5 != nullptr )
            a5(2, a2, v10, i);
        }
        else if ( a5 != nullptr )
        {
          a5(0, a2, v10, (unsigned __int64)a4);
        }
      }
    }
    v14 = 0;
    v15 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 0, 0);
    sub_180234B70((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, &Default);
    v8 = sub_18030E4B0(
           a1,
           (__int64)qword_18054D0C0,
           (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
           a2,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17, 1, 0);
    if ( v8 != 0 )
    {
      if ( a5 != nullptr )
        a5(2, a2, v10, (unsigned __int64)qword_18054D0C0);
    }
    else if ( a5 != nullptr )
    {
      a5(
        0,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)qword_18054D0C0,
        v10,
        (unsigned __int64)v13);
    }
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10, 1, 0);
  }
  return v6;
}
