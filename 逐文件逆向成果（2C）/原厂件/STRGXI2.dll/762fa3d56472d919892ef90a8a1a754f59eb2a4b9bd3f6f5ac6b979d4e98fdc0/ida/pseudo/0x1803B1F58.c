// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803B1F58(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 1968) = a2 + 3928;
  *(_QWORD *)(a2 + 1984) = sub_180234B70(
                             *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 1968),
                             "SLMLog:LogLocalUsage; Unknown exception thrown.");
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 1984));
  return &loc_18029CD3E;
}
