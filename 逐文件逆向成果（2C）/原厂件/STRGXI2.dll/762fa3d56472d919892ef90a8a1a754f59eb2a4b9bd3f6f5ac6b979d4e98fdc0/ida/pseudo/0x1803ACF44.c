void *__fastcall sub_1803ACF44(__int64 a1, __int64 a2)
{
  *(_BYTE *)(*(_QWORD *)(a2 + 4240) + 548LL) = 0;
  *(_QWORD *)(a2 + 544) = a2 + 4128;
  *(_QWORD *)(a2 + 560) = sub_180234B70(
                            *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 544),
                            "SLMLOG: Exiting AdjustTokenIssued() (exception)");
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 560));
  *(_BYTE *)(a2 + 112) = 0;
  return &loc_1802658A4;
}
