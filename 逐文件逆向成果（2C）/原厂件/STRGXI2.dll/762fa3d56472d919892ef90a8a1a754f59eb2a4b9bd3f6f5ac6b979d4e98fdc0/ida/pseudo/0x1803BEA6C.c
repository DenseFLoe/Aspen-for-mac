void __fastcall __noreturn sub_1803BEA6C(__int64 a1, __int64 a2)
{
  while ( *(_QWORD *)(a2 + 32) != *(_QWORD *)(a2 + 112) )
  {
    std::string::_Tidy(
      *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 32),
      1,
      0);
    *(_QWORD *)(a2 + 32) += 40LL;
  }
  throw;
}
