// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802E4B90(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  DWORD pcbBuffer; // [rsp+20h] [rbp-458h] BYREF
  int v3; // [rsp+24h] [rbp-454h]
  unsigned __int64 v4; // [rsp+28h] [rbp-450h]
  int v5; // [rsp+30h] [rbp-448h]
  __int64 v6; // [rsp+38h] [rbp-440h]
  _BYTE v7[16]; // [rsp+40h] [rbp-438h] BYREF
  __int64 v8; // [rsp+50h] [rbp-428h]
  __int64 v9; // [rsp+58h] [rbp-420h]
  CHAR Buffer[1024]; // [rsp+60h] [rbp-418h] BYREF

  v6 = -2;
  v3 = 0;
  v8 = 0;
  v9 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 0, 0);
  v5 = 1024;
  pcbBuffer = 1024;
  if ( GetUserNameA(Buffer, &pcbBuffer) && pcbBuffer != 0 )
  {
    if ( Buffer[0] != 0 )
      v4 = strlen(Buffer);
    else
      v4 = 0;
    std::string::assign(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
      Buffer,
      v4);
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7);
  v3 |= 1u;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
  return a1;
}
