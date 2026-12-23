// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall sub_1803115D0(__int64 a1, unsigned int *a2, int *a3)
{
  int v4; // [rsp+34h] [rbp-1A4h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+38h] [rbp-1A0h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+48h] [rbp-190h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+68h] [rbp-170h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+80h] [rbp-158h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+88h] [rbp-150h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+90h] [rbp-148h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v11; // [rsp+A0h] [rbp-138h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+B0h] [rbp-128h]
  _BYTE v13[32]; // [rsp+C0h] [rbp-118h] BYREF
  _BYTE v14[32]; // [rsp+E0h] [rbp-F8h] BYREF
  _BYTE v15[32]; // [rsp+100h] [rbp-D8h] BYREF
  _BYTE v16[32]; // [rsp+120h] [rbp-B8h] BYREF
  _BYTE v17[32]; // [rsp+140h] [rbp-98h] BYREF
  _BYTE v18[32]; // [rsp+160h] [rbp-78h] BYREF
  _BYTE v19[32]; // [rsp+180h] [rbp-58h] BYREF
  _BYTE v20[32]; // [rsp+1A0h] [rbp-38h] BYREF

  v8 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
         "SLMLog:Entering UpdateLicense");
  sub_1802E9DE0(v8);
  v10 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
          "SLMLog:before calling LSUpdate");
  sub_1802E9DE0(v10);
  v4 = sub_180043D90(*a2, -1, nullptr, nullptr, nullptr);
  v11 = sub_180234B70(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v14,
          "SLMLog:after calling LSUpdate");
  sub_1802E9DE0(v11);
  if ( a3 != nullptr )
    *a3 = v4;
  v12 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, *a2);
  v9 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                               (__int64)v16,
                                                                                               (__int64)"SLMLog:LSUpdate handle =",
                                                                                               (__int64)v12);
  sub_1802E9DE0(v9);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v20, 1, 0);
  v5 = sub_1802584D0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, v4);
  v6 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10(
                                                                                               (__int64)v18,
                                                                                               (__int64)"SLMLog:LSUpdate returned code=",
                                                                                               (__int64)v5);
  sub_1802E9DE0(v6);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19, 1, 0);
  v7 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
         "SLMLog:Exit UpdateLicense");
  sub_1802E9DE0(v7);
  return v4 == 0;
}
