std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802F4560(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        __int64 a3)
{
  __int64 *v3; // rax
  __int64 v5; // [rsp+30h] [rbp-38h]
  _BYTE v6[24]; // [rsp+50h] [rbp-18h] BYREF

  sub_1802F4150(a1);
  v3 = (__int64 *)sub_1802F5BE0(a1 + 48, v6, a3);
  v5 = *v3;
  if ( *v3 == *(_QWORD *)(a1 + 48) )
  {
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 0;
    std::string::_Tidy(a2, 0, 0);
  }
  else
  {
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 0;
    std::string::_Tidy(a2, 0, 0);
    std::string::assign(
      a2,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v5 + 64),
      0,
      0xFFFFFFFFFFFFFFFFuLL);
  }
  return a2;
}
