// Hidden C++ exception states: #wind=9
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_18029CE40(
        unsigned int *a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+28h] [rbp-1F0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+38h] [rbp-1E0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+50h] [rbp-1C8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+58h] [rbp-1C0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+60h] [rbp-1B8h]
  Concurrency::details::_TaskCollectionBase *v8; // [rsp+68h] [rbp-1B0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+70h] [rbp-1A8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+88h] [rbp-190h]
  Concurrency::details::_TaskCollectionBase *v11; // [rsp+C0h] [rbp-158h]
  _BYTE v12[32]; // [rsp+D0h] [rbp-148h] BYREF
  _BYTE v13[32]; // [rsp+F0h] [rbp-128h] BYREF
  _BYTE v14[32]; // [rsp+110h] [rbp-108h] BYREF
  _BYTE v15[32]; // [rsp+130h] [rbp-E8h] BYREF
  _BYTE v16[32]; // [rsp+150h] [rbp-C8h] BYREF
  _BYTE v17[32]; // [rsp+170h] [rbp-A8h] BYREF
  _BYTE v18[32]; // [rsp+190h] [rbp-88h] BYREF
  _BYTE v19[32]; // [rsp+1B0h] [rbp-68h] BYREF
  _BYTE v20[32]; // [rsp+1D0h] [rbp-48h] BYREF
  _BYTE v21[40]; // [rsp+1F0h] [rbp-28h] BYREF

  v6 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8CA0(
                                                                                                     v21,
                                                                                                     a1[1]);
  v9 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_1802E8CA0(
                                                                                                     v19,
                                                                                                     *a1);
  v5 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                               (__int64)v17,
                                                                                               (__int64)(a1 + 20),
                                                                                               ":");
  v7 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                               (__int64)v15,
                                                                                               v5,
                                                                                               (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 4));
  v11 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v14, v7, ":");
  v10 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243C80(
                                                                                                (__int64)v13,
                                                                                                v11,
                                                                                                v9);
  v3 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243DF0(
                                                                                               (__int64)v16,
                                                                                               v10,
                                                                                               ":");
  v4 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243D90(
                                                                                               (__int64)v18,
                                                                                               v3,
                                                                                               (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 12));
  v8 = (Concurrency::details::_TaskCollectionBase *)sub_180243DF0((__int64)v20, v4, ":0x");
  sub_180243C80((__int64)v12, v8, v6);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v21);
  sub_1802477E0(a2, (__int64)v12);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
  return a2;
}
