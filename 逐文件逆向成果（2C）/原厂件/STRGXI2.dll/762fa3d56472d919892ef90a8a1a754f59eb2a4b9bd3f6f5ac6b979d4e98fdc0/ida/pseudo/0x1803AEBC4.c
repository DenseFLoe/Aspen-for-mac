// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803AEBC4(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = unknown_libname_182(*(_QWORD *)(a2 + 2048));
  sprintf((char *const)(a2 + 3408), "HRESULT error code: 0x%08x", v3);
  *(_QWORD *)(a2 + 1880) = sub_180247A80((_QWORD *)(a2 + 2896), 3u, 1);
  if ( a2 == -2896 )
    MEMORY[0xFFFFFFFFFFFFF618] = 0;
  else
    *(_QWORD *)(a2 + 360) = a2 + 2912;
  sub_180288750(*(_QWORD *)(a2 + 360), (const char *)(a2 + 3408));
  *(_QWORD *)(a2 + 1496) = a2 + 2280;
  *(_QWORD *)(a2 + 1480) = sub_180258350(
                             a2 + 2896,
                             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 2152));
  *(_QWORD *)(a2 + 1080) = *(_QWORD *)(a2 + 1480);
  *(_QWORD *)(a2 + 1096) = sub_180243F10(
                             *(_QWORD *)(a2 + 1496),
                             (__int64)"SLMLog:_com_error Exception thrown:",
                             *(_QWORD *)(a2 + 1080));
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 1096));
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 2152));
  sub_18024AD00(a2 + 2896);
  return &loc_180282BF6;
}
