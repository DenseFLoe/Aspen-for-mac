// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803B1EBD(__int64 a1, __int64 a2)
{
  int v3; // eax

  *(_QWORD *)(a2 + 1904) = a2 + 3800;
  *(_QWORD *)(a2 + 1920) = sub_180234B70(
                             *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 1904),
                             "SLMLog:LogLocalUsage; Unknown exception thrown.");
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 1920));
  *(_QWORD *)(a2 + 1936) = a2 + 3864;
  v3 = unknown_libname_182(*(_QWORD *)(a2 + 2848));
  *(_QWORD *)(a2 + 1952) = sub_180234B70(
                             *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 1936),
                             &aSlmlogHresultE[v3]);
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 1952));
  return &loc_18029CD42;
}
