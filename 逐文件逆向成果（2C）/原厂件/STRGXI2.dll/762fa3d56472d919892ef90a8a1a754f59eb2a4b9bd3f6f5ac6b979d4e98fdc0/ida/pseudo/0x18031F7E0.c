void __fastcall sub_18031F7E0(HANDLE *a1)
{
  if ( *a1 != nullptr )
  {
    CloseHandle(*a1);
    *a1 = nullptr;
  }
  std::string::_Tidy(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 1),
    1,
    0);
}
