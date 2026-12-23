void *__fastcall sub_1803AD819(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 272) = a2 + 864;
  *(_QWORD *)(a2 + 296) = sub_180234B70(
                            *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 272),
                            "SLMLOG: Exiting ProcessOverrideUsageLog() (exception)");
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 296));
  *(_BYTE *)(a2 + 108) = 0;
  return &loc_180269766;
}
