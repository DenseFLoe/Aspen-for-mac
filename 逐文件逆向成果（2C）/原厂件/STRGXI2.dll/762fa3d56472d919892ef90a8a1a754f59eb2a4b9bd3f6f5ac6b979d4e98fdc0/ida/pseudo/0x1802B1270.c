// Hidden C++ exception states: #wind=1
void __fastcall sub_1802B1270(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  char v3; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v4[7]; // [rsp+21h] [rbp-47h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h]
  __int64 v6; // [rsp+30h] [rbp-38h]
  _BYTE v7[48]; // [rsp+38h] [rbp-30h] BYREF

  v6 = -2;
  if ( a1 != a2 )
  {
    v5 = sub_180235ED0((__int64)a2, (__int64)&v3);
    v2 = sub_180235ED0((__int64)a1, (__int64)v4);
    if ( sub_180243A90(v2, v5) != 0 )
    {
      unknown_libname_625();
      sub_1802B0C40(a1, a2);
      sub_1802AFF60(a1 + 2, a2 + 2);
      sub_1802AFF60(a1 + 3, a2 + 3);
    }
    else
    {
      sub_180247840(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1);
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a1,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2);
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
    }
  }
}
