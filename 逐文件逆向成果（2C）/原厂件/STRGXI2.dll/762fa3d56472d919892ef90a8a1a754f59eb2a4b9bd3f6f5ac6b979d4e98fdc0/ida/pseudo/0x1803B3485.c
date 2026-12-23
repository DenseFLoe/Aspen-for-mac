void *__fastcall sub_1803B3485(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 208) = a2 + 616;
  *(_QWORD *)(a2 + 224) = sub_180234B70(
                            *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 208),
                            "SLMLog:Error: GetCommutedLicenses Exception");
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 224));
  *(_DWORD *)(a2 + 48) = *(_DWORD *)(a2 + 36);
  return &loc_1802A43CB;
}
