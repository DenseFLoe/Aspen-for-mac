void __fastcall sub_1803BB57C(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 96) & 0x20) != 0 )
  {
    *(_DWORD *)(a2 + 96) &= ~0x20u;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 832));
  }
}
