void *__fastcall sub_1803AD6A3(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 248) = a2 + 664;
  *(_QWORD *)(a2 + 264) = sub_180234B70(
                            *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 248),
                            "SLMLOG: Exiting AddPseudoUsageLog() (exception)");
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 264));
  *(_BYTE *)(a2 + 90) = 0;
  return &loc_18026906C;
}
