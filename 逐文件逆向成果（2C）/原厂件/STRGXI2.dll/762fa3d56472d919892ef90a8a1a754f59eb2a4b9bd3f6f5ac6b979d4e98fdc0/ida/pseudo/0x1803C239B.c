// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803C239B(__int64 a1, __int64 a2)
{
  sub_180234B70(
    *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 3736),
    &Default);
  *(_DWORD *)(a2 + 48) |= 1u;
  return &loc_1803399BD;
}
