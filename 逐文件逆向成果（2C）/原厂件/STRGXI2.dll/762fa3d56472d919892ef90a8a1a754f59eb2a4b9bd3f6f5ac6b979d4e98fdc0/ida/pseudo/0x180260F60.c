__int64 __fastcall sub_180260F60(
        __int64 a1,
        __int64 a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a4,
        __int64 a5)
{
  unsigned __int8 v6; // [rsp+20h] [rbp-38h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v7; // [rsp+28h] [rbp-30h]
  _BYTE v8[40]; // [rsp+30h] [rbp-28h] BYREF

  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 128), a3);
  sub_1802495B0((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 160), a4);
  *(_QWORD *)(a1 + 48) = a2;
  v7 = sub_180260AA0(a1, (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  std::string::operator=(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 224),
    v7);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  if ( a5 != 0 )
  {
    v6 = sub_18025C290(a5, (__int64)&unk_1803DD338, a1 + 104);
    if ( v6 == 0 )
      *(_DWORD *)(a1 + 104) = 0;
  }
  else
  {
    v6 = 1;
  }
  if ( v6 != 0 )
    sub_180276BE0(&unk_1804EDCF0, a1, *(unsigned int *)(a1 + 256));
  return v6;
}
