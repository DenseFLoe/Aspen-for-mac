void __fastcall `std::collate<char>::do_transform'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::string::~string(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 88));
  }
}
