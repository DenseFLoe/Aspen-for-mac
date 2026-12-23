void *__fastcall sub_1803A9F48(__int64 a1, __int64 a2)
{
  int v3; // eax

  *(_QWORD *)(a2 + 184) = a2 + 1224;
  *(_QWORD *)(a2 + 200) = sub_180234B70(
                            *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 184),
                            "SLMLog:LocalOverrideSvr; Unknown exception thrown.");
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 200));
  *(_QWORD *)(a2 + 216) = a2 + 1288;
  v3 = unknown_libname_182(*(_QWORD *)(a2 + 872));
  *(_QWORD *)(a2 + 232) = sub_180234B70(
                            *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 216),
                            &aSlmlogHresultE_2[v3]);
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 232));
  *(_BYTE *)(a2 + 52) = 0;
  return &loc_180240F1C;
}
