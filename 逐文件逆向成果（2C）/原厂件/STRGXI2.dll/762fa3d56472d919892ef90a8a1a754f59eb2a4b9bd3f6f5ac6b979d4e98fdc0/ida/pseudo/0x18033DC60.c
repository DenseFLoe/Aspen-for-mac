// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18033DC60(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        _DWORD *a8)
{
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1, 0, 0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
    a2,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 32),
    0,
    0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 32),
    a3,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0;
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 64),
    0,
    0);
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 64),
    a4,
    0,
    0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(a1 + 96) = a5;
  *(_QWORD *)(a1 + 104) = a6;
  *(_DWORD *)(a1 + 112) = *a7;
  *(_DWORD *)(a1 + 116) = *a8;
  *(_QWORD *)(a1 + 96) = a5;
  *(_QWORD *)(a1 + 104) = a6;
  return a1;
}
