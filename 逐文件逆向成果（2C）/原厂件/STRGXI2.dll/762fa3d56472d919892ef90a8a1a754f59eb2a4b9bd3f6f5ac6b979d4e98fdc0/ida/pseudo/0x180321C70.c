// Hidden C++ exception states: #wind=1
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall sub_180321C70(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a1)
{
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v2; // [rsp+28h] [rbp-110h]
  _BYTE v3[16]; // [rsp+38h] [rbp-100h] BYREF
  __int64 v4; // [rsp+48h] [rbp-F0h]
  __int64 v5; // [rsp+50h] [rbp-E8h]
  _BYTE v6[40]; // [rsp+58h] [rbp-E0h] BYREF
  struct _OSVERSIONINFOA VersionInformation; // [rsp+80h] [rbp-B8h] BYREF

  v4 = 0;
  v5 = 0;
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 0, 0);
  memset(&VersionInformation, 0, sizeof(VersionInformation));
  VersionInformation.dwOSVersionInfoSize = 148;
  if ( GetVersionExA(&VersionInformation) )
  {
    v2 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180323FB0(
                                                                                                 v6,
                                                                                                 &VersionInformation,
                                                                                                 148);
    std::string::operator=((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, v2);
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v6, 1, 0);
  }
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 0;
  std::string::_Tidy(a1, 0, 0);
  std::string::_Assign_rv(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3);
  std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3, 1, 0);
  return a1;
}
