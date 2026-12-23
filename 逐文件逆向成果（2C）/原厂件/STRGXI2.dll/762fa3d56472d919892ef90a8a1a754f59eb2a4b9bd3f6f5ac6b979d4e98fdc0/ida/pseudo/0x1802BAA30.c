// Hidden C++ exception states: #wind=4
void __fastcall sub_1802BAA30(
        __int64 a1,
        unsigned int a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+30h] [rbp-C8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+38h] [rbp-C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+40h] [rbp-B8h]
  Concurrency::details::_TaskCollectionBase *v6; // [rsp+58h] [rbp-A0h]
  _BYTE v7[32]; // [rsp+68h] [rbp-90h] BYREF
  _BYTE v8[32]; // [rsp+88h] [rbp-70h] BYREF
  _BYTE v9[32]; // [rsp+A8h] [rbp-50h] BYREF
  _BYTE v10[48]; // [rsp+C8h] [rbp-30h] BYREF

  v4 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8B90(
                                                                                                     v10,
                                                                                                     a2);
  v6 = (Concurrency::details::_TaskCollectionBase *)sub_180243E50((__int64)v8, a1, " ");
  v5 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80(
                                                                                               (__int64)v7,
                                                                                               v6,
                                                                                               v4);
  v3 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                                     (__int64)v9,
                                                                                                     v5,
                                                                                                     "\r\n");
  sub_18024AC10(a3, v3);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10);
}
