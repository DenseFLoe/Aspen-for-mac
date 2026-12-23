__int64 sub_180327050()
{
  int Number; // [rsp+28h] [rbp-90h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+38h] [rbp-80h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+40h] [rbp-78h]
  _BYTE v4[32]; // [rsp+58h] [rbp-60h] BYREF
  _BYTE v5[32]; // [rsp+78h] [rbp-40h] BYREF
  char String[16]; // [rsp+98h] [rbp-20h] BYREF

  v2 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
         "Entering GenericCustomLockFunction()");
  sub_1802E9DE0(v2);
  if ( dword_1804D6680 == -1 )
    sub_1802F8CC0(&dword_1804D6680);
  if ( dword_1804D6680 != 0 )
  {
    if ( dword_1804D667C == -1 )
      dword_1804D667C = sub_180321DB0(dword_1804D6680);
  }
  else
  {
    Number = time64(nullptr) - qword_18054D548;
    if ( abs(Number) <= dword_1804D6684 )
    {
      dword_1804D667C = dword_18054D550;
    }
    else
    {
      if ( (int)sub_180326FC0(String, 9) > 0 )
        dword_1804D667C = atoi(String);
      qword_18054D548 = time64(nullptr);
      dword_18054D550 = dword_1804D667C;
    }
  }
  v3 = sub_180234B70(
         (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v4,
         "Exiting GenericCustomLockFunction()");
  sub_1802E9DE0(v3);
  return (unsigned int)dword_1804D667C;
}
