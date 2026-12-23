// Hidden C++ exception states: #wind=1
void __fastcall sub_18031AAB0(__int64 *a1, int a2)
{
  __int64 v2; // [rsp+70h] [rbp-108h] BYREF
  __int64 v3; // [rsp+78h] [rbp-100h]
  __int64 v4; // [rsp+80h] [rbp-F8h]
  __int64 v6; // [rsp+90h] [rbp-E8h]
  _QWORD *v7; // [rsp+98h] [rbp-E0h]
  _QWORD v8[4]; // [rsp+A0h] [rbp-D8h] BYREF
  _BYTE v9[32]; // [rsp+C0h] [rbp-B8h] BYREF
  _BYTE v10[32]; // [rsp+E0h] [rbp-98h] BYREF
  _BYTE v11[32]; // [rsp+100h] [rbp-78h] BYREF
  _BYTE v12[32]; // [rsp+120h] [rbp-58h] BYREF
  _BYTE v13[32]; // [rsp+140h] [rbp-38h] BYREF
  int v15; // [rsp+188h] [rbp+10h] BYREF

  v15 = a2;
  v6 = -2;
  try
  {
    sub_18031BDF0(a1, &v2, &v15);
    v3 = *a1;
    v4 = v3;
    if ( v2 != v3 )
    {
      v7 = sub_180315FD0(v8, v2 + 40);
      if ( !sub_180243A50(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
              &Default) )
        sub_1802495B0(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 2),
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
      if ( (unsigned int)std::string::compare(
                           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
                           &Default) != 0 )
        sub_1802495B0(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 6),
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
      if ( (unsigned int)std::string::compare(
                           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
                           &Default) != 0 )
        sub_1802495B0(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 10),
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
      if ( (unsigned int)std::string::compare(
                           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11,
                           &Default) != 0 )
        sub_1802495B0(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 51),
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11);
      if ( (unsigned int)std::string::compare(
                           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
                           &Default) != 0 )
        sub_1802495B0(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 63),
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
      if ( (unsigned int)std::string::compare(
                           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
                           &Default) != 0 )
        sub_1802495B0(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 67),
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
      sub_180316600((__int64)v8);
    }
  }
  catch ( ... )
  {
  }
}
