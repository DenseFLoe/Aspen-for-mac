// positive sp value has been detected, the output may be wrong!
void *__fastcall sub_1803B42C3(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 504) = a2 + 1680;
  *(_QWORD *)(a2 + 520) = sub_180234B70(
                            *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 504),
                            "SLMLog:Error:exiting CheckLicenseExpiration Exception");
  sub_1802E9DE0(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 520));
  return &loc_1802AABFC;
}
