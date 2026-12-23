__int64 sub_180327EC0()
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v1; // [rsp+28h] [rbp-60h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+38h] [rbp-50h]
  _BYTE v3[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v4[40]; // [rsp+60h] [rbp-28h] BYREF

  v1 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3,
         "SLMLog:Entering RegistryOverride_CustomLockFunction");
  sub_1802E9DE0(v1);
  if ( dword_18054D540 == 0 || byte_1804D6644 == 1 )
  {
    byte_1804D6644 = 0;
    dword_18054D540 = sub_180321DB0(dword_1804D6648[dword_18054D41C]);
  }
  v2 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
         "SLMLog:Exiting RegistryOverride_CustomLockFunction");
  sub_1802E9DE0(v2);
  return (unsigned int)dword_18054D540;
}
