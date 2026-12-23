// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803AF829(__int64 a1, __int64 a2)
{
  int v3; // eax

  *(_QWORD *)(a2 + 1096) = a2 + 2032;
  *(_QWORD *)(a2 + 1112) = sub_180234B70(
                             *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 1096),
                             "SLMLog:LogOverrideUsage; Unknown exception thrown.");
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 1112));
  *(_QWORD *)(a2 + 1128) = a2 + 2096;
  v3 = unknown_libname_182(*(_QWORD *)(a2 + 1600));
  *(_QWORD *)(a2 + 1144) = sub_180234B70(
                             *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 1128),
                             &aSlmlogHresultE_1[v3]);
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 1144));
  return &loc_180285713;
}
