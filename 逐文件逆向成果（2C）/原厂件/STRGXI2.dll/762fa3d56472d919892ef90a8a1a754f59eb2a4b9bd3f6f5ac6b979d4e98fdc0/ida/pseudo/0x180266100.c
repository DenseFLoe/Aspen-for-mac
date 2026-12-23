// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall sub_180266100(__int64 a1)
{
  unsigned __int64 v1; // rax
  char *v2; // rax
  bool v4; // [rsp+30h] [rbp-D8h]
  _DWORD *v5; // [rsp+38h] [rbp-D0h]
  __int64 v6[4]; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD *v7; // [rsp+68h] [rbp-A0h]
  char *v8; // [rsp+70h] [rbp-98h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+78h] [rbp-90h]
  void *Block; // [rsp+80h] [rbp-88h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+88h] [rbp-80h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+90h] [rbp-78h]
  __int64 v13; // [rsp+98h] [rbp-70h]
  _BYTE v14[32]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v15[32]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v16[40]; // [rsp+E0h] [rbp-28h] BYREF

  v13 = -2;
  *(_BYTE *)(a1 + 565) = 1;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  sub_1802495B0(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 128));
  sub_1802E9320(v6);
  v1 = unknown_libname_263((__int64)v6);
  v11 = sub_1802583A0(
          (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
          4u,
          v1);
  std::string::operator=((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, v11);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
  v9 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F70(
                                                                                               (__int64)v14,
                                                                                               "SLM_",
                                                                                               (__int64)v6);
  std::string::operator=((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, v9);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
  v12 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243E50(
                                                                                                (__int64)v16,
                                                                                                (__int64)v6,
                                                                                                "+");
  std::string::operator=((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, v12);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v16);
  v7 = operator new(0xD45u);
  v5 = v7;
  memset(v7, 0, 0xD45u);
  *v5 = 3397;
  v8 = (char *)sub_1802516D0((__int64 *)(a1 + 160));
  v2 = (char *)sub_1802516D0(v6);
  v4 = (unsigned int)sub_180019890(v2, v8, 0, 0, (__int64)v5) == 0;
  if ( v5 != nullptr )
  {
    Block = v5;
    j_free(v5);
  }
  *(_BYTE *)(a1 + 564) = v4;
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6);
  return v4;
}
