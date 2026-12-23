void *__fastcall sub_1803BC309(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 88) = a2 + 592;
  *(_QWORD *)(a2 + 104) = sub_180234B70(
                            *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 88),
                            "SLMLog: SanityCheck exception return 0");
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 104));
  *(_BYTE *)(a2 + 36) = 0;
  return &loc_18030F4EC;
}
