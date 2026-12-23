// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803AEE5B(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = unknown_libname_182(*(_QWORD *)(a2 + 1912));
  sprintf((char *const)(a2 + 4448), "HRESULT error code: 0x%08x", v3);
  *(_QWORD *)(a2 + 2024) = sub_180247A80((_QWORD *)(a2 + 3152), 3u, 1);
  if ( a2 == -3152 )
    MEMORY[0xFFFFFFFFFFFFF520] = 0;
  else
    *(_QWORD *)(a2 + 368) = a2 + 3168;
  sub_180288750(*(_QWORD *)(a2 + 368), (const char *)(a2 + 4448));
  *(_QWORD *)(a2 + 1056) = a2 + 2536;
  *(_QWORD *)(a2 + 1024) = sub_180258350(
                             a2 + 3152,
                             (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 2120));
  *(_QWORD *)(a2 + 1040) = *(_QWORD *)(a2 + 1024);
  *(_QWORD *)(a2 + 1072) = sub_180243F10(
                             *(_QWORD *)(a2 + 1056),
                             (__int64)"SLMLog:_com_error Exception thrown:",
                             *(_QWORD *)(a2 + 1040));
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 1072));
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 2120));
  sub_18024AD00(a2 + 3152);
  return &loc_1802835CC;
}
