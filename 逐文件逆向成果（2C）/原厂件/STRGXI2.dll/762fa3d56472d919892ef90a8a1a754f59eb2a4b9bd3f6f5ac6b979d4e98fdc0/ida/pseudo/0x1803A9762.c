void __fastcall sub_1803A9762(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 84) & 0x100) != 0 )
  {
    *(_DWORD *)(a2 + 84) &= ~0x100u;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 2656));
  }
}
