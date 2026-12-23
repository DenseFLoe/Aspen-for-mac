// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803AFBC1(__int64 a1, __int64 a2)
{
  int v3; // eax

  *(_QWORD *)(a2 + 880) = a2 + 1600;
  *(_QWORD *)(a2 + 896) = sub_180234B70(
                            *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 880),
                            "SLMLog:GetOverrideUsages; Unknown exception thrown.");
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 896));
  *(_QWORD *)(a2 + 912) = a2 + 1632;
  v3 = unknown_libname_182(*(_QWORD *)(a2 + 1336));
  *(_QWORD *)(a2 + 928) = sub_180234B70(
                            *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 912),
                            &aSlmlogHresultE_0[v3]);
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 928));
  return &loc_18028670D;
}
