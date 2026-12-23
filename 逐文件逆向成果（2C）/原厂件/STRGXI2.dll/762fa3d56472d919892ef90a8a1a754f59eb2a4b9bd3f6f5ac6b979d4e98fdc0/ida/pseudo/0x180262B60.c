// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180262B60(_DWORD *a1)
{
  char v2; // [rsp+30h] [rbp-118h] BYREF
  unsigned __int8 v3; // [rsp+31h] [rbp-117h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // [rsp+38h] [rbp-110h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+40h] [rbp-108h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+48h] [rbp-100h]
  _BYTE *v7; // [rsp+50h] [rbp-F8h]
  _BYTE v8[32]; // [rsp+58h] [rbp-F0h] BYREF
  _BYTE v9[32]; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+98h] [rbp-B0h]
  _BYTE v11[32]; // [rsp+A0h] [rbp-A8h] BYREF
  _BYTE v12[32]; // [rsp+C0h] [rbp-88h] BYREF
  _BYTE v13[32]; // [rsp+E0h] [rbp-68h] BYREF
  _BYTE v14[32]; // [rsp+100h] [rbp-48h] BYREF
  _BYTE v15[40]; // [rsp+120h] [rbp-28h] BYREF

  v10 = -2;
  v3 = 1;
  if ( a1[68] != 0 )
  {
    unknown_libname_832(&v2);
    sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
    sub_180247840(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 32));
    sub_1802E9320(v9);
    sub_1802583A0(
      (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
      4u,
      0xFFFFFFFFFFFFFFFFuLL);
    sub_18031BFA0(v11, v9);
    if ( (unsigned __int8)sub_18031C7A0(v11) != 0 )
    {
      v7 = v15;
      v4 = sub_180247840(
             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
             (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&unk_1804EDC28);
      v6 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18031A200(
                                                                                                   (unsigned int)&dword_1804ED870,
                                                                                                   (unsigned int)v13,
                                                                                                   (_DWORD)v4,
                                                                                                   (unsigned int)&unk_1804EDC48,
                                                                                                   (__int64)v12,
                                                                                                   a1[218]);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
        v6);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
    }
    else
    {
      v5 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180316B00(
                                                                                                   &dword_1804ED870,
                                                                                                   v14);
      std::string::operator=(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
        v5);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14);
    }
    if ( sub_180243BC0(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 272),
           (const char *)&unk_1803D321E) )
    {
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 272));
    }
    v3 = sub_18030D7E0(&v2, a1 + 68, v8, 0);
    a1[68] = 0;
    sub_18031C010(v11);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
    sub_1802FEDF0(&v2);
  }
  return v3;
}
