void __fastcall sub_1803A96E3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 84) & 0x80) != 0 )
  {
    *(_DWORD *)(a2 + 84) &= ~0x80u;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 2592));
  }
}
