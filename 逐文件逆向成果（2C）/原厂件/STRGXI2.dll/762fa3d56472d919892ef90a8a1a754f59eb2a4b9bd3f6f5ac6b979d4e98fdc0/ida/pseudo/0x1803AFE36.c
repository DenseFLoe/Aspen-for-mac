// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803AFE36(__int64 a1, __int64 a2)
{
  DWORD LastError; // eax

  *(_QWORD *)(a2 + 80) = a2 + 224;
  LastError = GetLastError();
  *(_QWORD *)(a2 + 88) = sub_1802584D0(
                           (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 160),
                           LastError);
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 56) = sub_180243F10(
                           *(_QWORD *)(a2 + 80),
                           (__int64)"SLMLog: exception error code: ",
                           *(_QWORD *)(a2 + 64));
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 56));
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 160));
  return &loc_180286F20;
}
