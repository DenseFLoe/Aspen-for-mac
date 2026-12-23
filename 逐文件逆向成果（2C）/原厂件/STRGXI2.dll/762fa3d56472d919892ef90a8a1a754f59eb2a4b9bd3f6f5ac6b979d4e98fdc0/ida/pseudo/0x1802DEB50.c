// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802DEB50(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned int i; // [rsp+20h] [rbp-F8h]
  char *Str; // [rsp+28h] [rbp-F0h]
  size_t v6; // [rsp+38h] [rbp-E0h]
  __int64 v7; // [rsp+40h] [rbp-D8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v8; // [rsp+50h] [rbp-C8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v9; // [rsp+68h] [rbp-B0h]
  _BYTE v10[32]; // [rsp+88h] [rbp-90h] BYREF
  _BYTE v11[32]; // [rsp+A8h] [rbp-70h] BYREF
  _BYTE v12[32]; // [rsp+C8h] [rbp-50h] BYREF
  _BYTE v13[16]; // [rsp+E8h] [rbp-30h] BYREF
  __int64 v14; // [rsp+F8h] [rbp-20h]
  __int64 v15; // [rsp+100h] [rbp-18h]

  v9 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v10,
         "Entering EncodeBufferToString");
  sub_1802E9DE0(v9);
  v14 = 0;
  v15 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 0, 0);
  Str = (char *)operator new(2 * a3 + 1);
  for ( i = 0; i < a3; ++i )
    sprintf(&Str[2 * i], "%02x", *(unsigned __int8 *)(a2 + i));
  Str[2 * a3] = 0;
  if ( *Str != 0 )
  {
    v6 = strlen(Str);
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
      Str,
      v6);
  }
  else
  {
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
      Str,
      0);
  }
  v7 = sub_180243F70((__int64)v11, "EncodeBufferToString:encodeBuffer=", (__int64)v13);
  sub_1802E9DE0(v7);
  j_free(Str);
  v8 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v12,
         "Exiting EncodeBufferToString");
  sub_1802E9DE0(v8);
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13, 1, 0);
  return a1;
}
