// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803C2467(__int64 a1, __int64 a2)
{
  *(_QWORD *)(*(_QWORD *)(a2 + 456) + 16LL) = 0;
  *(_QWORD *)(*(_QWORD *)(a2 + 456) + 24LL) = 0;
  std::string::_Tidy(
    *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 456),
    0,
    0);
  std::string::_Assign_rv(
    *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 456),
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 328));
  *(_DWORD *)(a2 + 36) |= 1u;
  return &loc_180339F7B;
}
