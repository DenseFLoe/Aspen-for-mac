// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803AF002(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 1232) = a2 + 2728;
  *(_QWORD *)(a2 + 1248) = sub_180234B70(
                             *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 1232),
                             "SLMLog:Unkonwn Exception thrown");
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 1248));
  return &loc_1802838AD;
}
