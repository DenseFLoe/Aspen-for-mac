// Hidden C++ exception states: #wind=3
void __fastcall sub_180335460(__int64 a1)
{
  __int64 *i; // [rsp+20h] [rbp-E8h]
  __int64 v2; // [rsp+30h] [rbp-D8h]
  const char *v3; // [rsp+40h] [rbp-C8h]
  const char *v4[3]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v5; // [rsp+A8h] [rbp-60h]
  _BYTE v6[16]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v7; // [rsp+C0h] [rbp-48h]
  __int64 v8; // [rsp+C8h] [rbp-40h]
  _BYTE v9[32]; // [rsp+D0h] [rbp-38h] BYREF

  printf("\nThis computer has commuted licenses.\n");
  printf("The commuted licenses on this computer are:\n\n");
  v7 = 0;
  v8 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 0, 0);
  for ( i = *(__int64 **)(a1 + 40); i != *(__int64 **)(a1 + 48); ++i )
  {
    v2 = *i;
    sub_180234B70(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9,
      (const char *)(*i + 2317));
    v4[2] = nullptr;
    v5 = 0;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 0, 0);
    sub_1802E0030((__int64)v9, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4);
    if ( strcmp((const char *)(v2 + 72), &Default) == 0 )
      v3 = "\"\"";
    else
      v3 = (const char *)(v2 + 72);
    if ( v5 < 0x10 )
      printf("%s, version %s, from server: %s\n", (const char *)(v2 + 8), v3, (const char *)v4);
    else
      printf("%s, version %s, from server: %s\n", (const char *)(v2 + 8), v3, v4[0]);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4, 1, 0);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9, 1, 0);
  }
  printf("\n");
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
}
