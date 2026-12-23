__int64 sub_180327F90()
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v1; // [rsp+28h] [rbp-60h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+38h] [rbp-50h]
  _BYTE v3[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v4[40]; // [rsp+60h] [rbp-28h] BYREF

  v1 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3,
         "SLMLog:Entering SLMCustomLockFunction");
  sub_1802E9DE0(v1);
  if ( dword_18054D41C != 0 && (unsigned int)dword_18054D41C < 0xD )
    dword_18054D544 = sub_180327EC0();
  else
    dword_18054D544 = sub_180327050();
  v2 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
         "SLMLog:Exiting SLMCustomLockFunction");
  sub_1802E9DE0(v2);
  return (unsigned int)dword_18054D544;
}
