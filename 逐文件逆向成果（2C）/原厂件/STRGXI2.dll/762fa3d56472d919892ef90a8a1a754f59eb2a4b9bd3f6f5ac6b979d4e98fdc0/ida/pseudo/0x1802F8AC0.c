// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802F8AC0(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-2B8h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v3; // [rsp+28h] [rbp-2B0h]
  unsigned __int64 v4; // [rsp+38h] [rbp-2A0h]
  size_t v5; // [rsp+40h] [rbp-298h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v6; // [rsp+48h] [rbp-290h]
  CHAR v7[40]; // [rsp+78h] [rbp-260h] BYREF
  CHAR szLongPath[272]; // [rsp+A0h] [rbp-238h] BYREF
  CHAR Buffer[272]; // [rsp+1B0h] [rbp-128h] BYREF

  v2 = 0;
  if ( !sub_1802F4DA0((__int64)&unk_18054B620) )
  {
    v6 = sub_1802F4560(
           (__int64)&unk_18054B620,
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7,
           (__int64)&unk_18054B408);
    sub_1802495B0(a1, v6);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v7, 1, 0);
    if ( *((_QWORD *)a1 + 2) != 0 )
    {
      if ( *((_QWORD *)a1 + 3) < 0x10u )
        v3 = a1;
      else
        v3 = *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)a1;
      if ( *((_BYTE *)v3 + *((_QWORD *)a1 + 2) - 1) != 92 )
      {
        if ( SubBlock[0] != 0 )
        {
          v4 = strlen("\\");
          std::string::append(a1, "\\", v4);
        }
        else
        {
          std::string::append(a1, "\\", 0);
        }
      }
      v2 = 1;
    }
  }
  if ( v2 == 0 && GetTempPathA(0x104u, Buffer) != 0 )
  {
    GetLongPathNameA(Buffer, szLongPath, 0x104u);
    if ( szLongPath[0] != 0 )
    {
      v5 = strlen(szLongPath);
      std::string::assign(a1, szLongPath, v5);
    }
    else
    {
      std::string::assign(a1, szLongPath, 0);
    }
    return 1;
  }
  return v2;
}
