char __fastcall sub_1802620C0(__int64 a1)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+38h] [rbp-70h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+40h] [rbp-68h]
  _BYTE v4[32]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v5[48]; // [rsp+78h] [rbp-30h] BYREF

  v2 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
         "Entering ReleaseShareLimitSempaphore");
  sub_1802E9DE0(v2);
  if ( *(_QWORD *)(a1 + 352) != 0 )
  {
    sub_18031FF70(*(_QWORD *)(a1 + 352), 1);
    if ( *(_QWORD *)(a1 + 352) != 0 )
      sub_180276870(*(_QWORD *)(a1 + 352), 1);
    *(_QWORD *)(a1 + 352) = 0;
    v3 = sub_180234B70(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
           "Share Limit Sempaphore Deleted");
    sub_1802E9DE0(v3);
  }
  return 1;
}
