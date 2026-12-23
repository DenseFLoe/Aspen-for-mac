// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803AA00A(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 48) = a2 + 336;
  *(_QWORD *)(a2 + 56) = sub_180234B70(
                           *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 48),
                           "NeedOverrideLicense unknown exception");
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 56));
  *(_BYTE *)(a2 + 35) = 0;
  return &loc_180241133;
}
