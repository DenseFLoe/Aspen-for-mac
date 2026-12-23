// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180262A80(__int64 a1)
{
  char v2; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int8 v3; // [rsp+21h] [rbp-37h]
  __int64 v4; // [rsp+28h] [rbp-30h]
  _BYTE v5[40]; // [rsp+30h] [rbp-28h] BYREF

  v4 = -2;
  v3 = 1;
  if ( *(_DWORD *)(a1 + 276) != 0 )
  {
    sub_180316B00(&dword_1804ED870, v5);
    if ( sub_180243BC0(
           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 1088),
           (const char *)&unk_1803D321D) )
    {
      sub_1802495B0(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 1088));
    }
    unknown_libname_832(&v2);
    v3 = sub_18030D7E0(&v2, a1 + 276, v5, 0);
    *(_DWORD *)(a1 + 276) = 0;
    sub_1802FEDF0(&v2);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
  }
  return v3;
}
