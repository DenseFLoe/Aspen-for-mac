// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803AF2EC(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 140) = GetLastError();
  sub_180247A80((_QWORD *)(a2 + 1680), 3u, 1);
  sub_180249A60(a2 + 1696, *(_DWORD *)(a2 + 140));
  *(_QWORD *)(a2 + 336) = a2 + 1224;
  *(_QWORD *)(a2 + 304) = sub_180258350(
                            a2 + 1680,
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 872));
  *(_QWORD *)(a2 + 320) = *(_QWORD *)(a2 + 304);
  *(_QWORD *)(a2 + 352) = sub_180243F10(
                            *(_QWORD *)(a2 + 336),
                            (__int64)"SLMLog:Exception creating LicenseDenials.xml, GetLastError:",
                            *(_QWORD *)(a2 + 320));
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 352));
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 872));
  sub_18024AD00(a2 + 1680);
  return &loc_180284289;
}
