// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802F3BC0(
        __int64 a1,
        __int64 a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 16),
    0,
    0);
  sub_1802F3B60((__int64 *)(a1 + 48));
  if ( (int)a2 < 0 && *((_QWORD *)a3 + 2) != 0 )
  {
    *(_BYTE *)a1 = 1;
    *(_QWORD *)(a1 + 8) = a2;
    sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 16), a3);
  }
  else
  {
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 8) = 0;
  }
  return a1;
}
