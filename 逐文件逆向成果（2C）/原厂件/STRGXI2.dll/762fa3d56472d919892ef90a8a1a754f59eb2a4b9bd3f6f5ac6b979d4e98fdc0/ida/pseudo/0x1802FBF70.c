// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_1802FBF70(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  _BYTE *v2; // [rsp+28h] [rbp-290h]
  size_t v3; // [rsp+38h] [rbp-280h]
  unsigned __int64 v4; // [rsp+40h] [rbp-278h]
  _QWORD v5[2]; // [rsp+60h] [rbp-258h] BYREF
  __int64 v6; // [rsp+70h] [rbp-248h]
  unsigned __int64 v7; // [rsp+78h] [rbp-240h]
  CHAR szLongPath[272]; // [rsp+80h] [rbp-238h] BYREF
  CHAR Buffer[272]; // [rsp+190h] [rbp-128h] BYREF

  v6 = 0;
  v7 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 0, 0);
  if ( GetTempPathA(0x104u, Buffer) != 0 )
  {
    GetLongPathNameA(Buffer, szLongPath, 0x104u);
    if ( szLongPath[0] != 0 )
    {
      v3 = strlen(szLongPath);
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
        szLongPath,
        v3);
    }
    else
    {
      std::string::assign(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
        szLongPath,
        0);
    }
    if ( v7 < 0x10 )
      v2 = v5;
    else
      v2 = (_BYTE *)v5[0];
    if ( v2[v6 - 1] != 92 )
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
        1u,
        92);
    if ( aSlmLog[0] != 0 )
    {
      v4 = strlen("slm.log");
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
        "slm.log",
        v4);
    }
    else
    {
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
        "slm.log",
        0);
    }
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5, 1, 0);
  return a1;
}
