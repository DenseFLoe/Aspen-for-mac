// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E2460(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  DWORD nSize; // [rsp+24h] [rbp-54h] BYREF
  unsigned __int64 v3; // [rsp+28h] [rbp-50h]
  __int64 v4; // [rsp+30h] [rbp-48h]
  _BYTE v5[16]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v6; // [rsp+48h] [rbp-30h]
  __int64 v7; // [rsp+50h] [rbp-28h]
  CHAR Buffer[16]; // [rsp+58h] [rbp-20h] BYREF

  v4 = -2;
  v6 = 0;
  v7 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 0, 0);
  nSize = 16;
  if ( GetComputerNameA(Buffer, &nSize) )
  {
    if ( Buffer[0] != 0 )
      v3 = strlen(Buffer);
    else
      v3 = 0;
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
      Buffer,
      v3);
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 1, 0);
  return a1;
}
