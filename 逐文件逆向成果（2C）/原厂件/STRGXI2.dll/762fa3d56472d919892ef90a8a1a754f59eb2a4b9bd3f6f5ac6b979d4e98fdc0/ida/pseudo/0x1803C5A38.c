void __fastcall `std::money_get<char,std::istreambuf_iterator<char>>::_Getmfld'::`1'::dtor$10(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 8) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~8u;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 400));
  }
}
