__int64 sub_1802D6FE0()
{
  unsigned __int8 v1; // [rsp+20h] [rbp-78h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+30h] [rbp-68h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+38h] [rbp-60h]
  _BYTE v4[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v5[48]; // [rsp+68h] [rbp-30h] BYREF

  v3 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
         "Entering PerformSentinelInit");
  sub_1802E9DE0(v3);
  v1 = sub_1802903B0();
  if ( v1 != 0 )
  {
    sub_1802D6680();
    sub_180290920();
  }
  v2 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
         "Exiting PerformSentinelInit");
  sub_1802E9DE0(v2);
  return v1;
}
