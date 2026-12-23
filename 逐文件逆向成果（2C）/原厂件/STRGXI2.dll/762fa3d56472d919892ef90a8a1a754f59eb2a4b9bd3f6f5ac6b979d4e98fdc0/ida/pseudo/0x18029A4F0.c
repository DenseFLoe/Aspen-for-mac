// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18029A4F0(
        __int64 a1,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        unsigned int a3,
        __int64 a4)
{
  unsigned __int8 v5; // [rsp+20h] [rbp-68h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+30h] [rbp-58h]
  _BYTE v7[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+60h] [rbp-28h] BYREF

  v6 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
         "aspentechftc");
  sub_180243D90((__int64)v7, v6, a2);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  v5 = sub_18031F9A0(v7, a3, a4);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  return v5;
}
