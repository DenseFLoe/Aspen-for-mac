void __fastcall sub_1803B8DF6(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 36) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 36) &= ~1u;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 352));
  }
}
