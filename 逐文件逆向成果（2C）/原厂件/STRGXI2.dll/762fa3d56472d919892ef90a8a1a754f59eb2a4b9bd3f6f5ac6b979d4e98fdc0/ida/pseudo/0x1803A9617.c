void __fastcall sub_1803A9617(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 84) & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 84) &= ~0x10u;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 3008));
  }
}
