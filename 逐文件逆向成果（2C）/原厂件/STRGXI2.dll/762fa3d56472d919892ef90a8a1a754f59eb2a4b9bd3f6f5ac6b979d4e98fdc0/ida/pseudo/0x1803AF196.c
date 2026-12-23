// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803AF196(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = unknown_libname_182(*(_QWORD *)(a2 + 768));
  sprintf((char *const)(a2 + 1936), "HRESULT error code: 0x%08x", v3);
  *(_QWORD *)(a2 + 720) = sub_180247A80((_QWORD *)(a2 + 1424), 3u, 1);
  if ( a2 == -1424 )
    MEMORY[0xFFFFFFFFFFFFFB48] = 0;
  else
    *(_QWORD *)(a2 + 216) = a2 + 1440;
  sub_180288750(*(_QWORD *)(a2 + 216), (const char *)(a2 + 1936));
  *(_QWORD *)(a2 + 272) = a2 + 1160;
  *(_QWORD *)(a2 + 512) = sub_180258350(
                            a2 + 1424,
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 904));
  *(_QWORD *)(a2 + 256) = *(_QWORD *)(a2 + 512);
  *(_QWORD *)(a2 + 288) = sub_180243F10(
                            *(_QWORD *)(a2 + 272),
                            (__int64)"SLMLog:_com_error Exception thrown:",
                            *(_QWORD *)(a2 + 256));
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 288));
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 904));
  sub_18024AD00(a2 + 1424);
  return &loc_180284228;
}
