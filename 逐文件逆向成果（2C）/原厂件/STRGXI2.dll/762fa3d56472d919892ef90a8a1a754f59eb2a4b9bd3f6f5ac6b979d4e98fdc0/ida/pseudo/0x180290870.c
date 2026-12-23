char sub_180290870()
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v1; // [rsp+30h] [rbp-88h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+40h] [rbp-78h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+48h] [rbp-70h]
  _BYTE v4[32]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v5[32]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v6[40]; // [rsp+90h] [rbp-28h] BYREF

  v2 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
         "SLMLOG:Before calling VLScleanup");
  sub_1802E9DE0(v2);
  if ( (unsigned int)sub_18001AF90() != 0 )
  {
    v1 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6,
           "SLMLOG:VLScleanup failed to return LS_SUCCESS:unable to unload Sentinel.");
    sub_1802E9DE0(v1);
    return 0;
  }
  else
  {
    v3 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
           "SLMLOG:VLScleanup returned LS_SUCCESS");
    sub_1802E9DE0(v3);
    return 1;
  }
}
