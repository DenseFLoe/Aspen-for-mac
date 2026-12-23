// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18029A450(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        unsigned int a3)
{
  unsigned __int8 v4; // [rsp+20h] [rbp-68h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+30h] [rbp-58h]
  _BYTE v6[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v7[40]; // [rsp+60h] [rbp-28h] BYREF

  v5 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
         "aspentechftc");
  sub_180243D90((__int64)v6, v5, a2);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  v4 = sub_18031FFF0(v6, a3);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  return v4;
}
