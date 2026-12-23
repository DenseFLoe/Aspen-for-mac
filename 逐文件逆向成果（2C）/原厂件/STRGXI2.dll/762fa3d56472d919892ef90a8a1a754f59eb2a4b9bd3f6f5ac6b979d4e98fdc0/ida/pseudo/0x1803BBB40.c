void __fastcall sub_1803BBB40(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 100) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 100) &= ~2u;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 3936));
  }
}
