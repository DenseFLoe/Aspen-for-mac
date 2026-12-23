// Hidden C++ exception states: #wind=1
_BOOL8 sub_180290320()
{
  const CHAR *v0; // rax
  BOOL v2; // [rsp+24h] [rbp-44h]
  __int64 v3[6]; // [rsp+38h] [rbp-30h] BYREF

  v2 = false;
  sub_180247970((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3);
  if ( (unsigned __int8)sub_1802F7AD0(&unk_18054B600, v3) != 0 )
  {
    v0 = (const CHAR *)sub_1802516D0(v3);
    v2 = DeleteFileA(v0);
  }
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3);
  return !v2;
}
