// Alternative name is '??$__crt_time_is_leap_year@J@@YA_NJ@Z'
bool __cdecl __crt_time_is_leap_year<int>(int a1)
{
  return a1 % 4 == 0 && a1 % 100 != 0 || (a1 + 1900) % 400 == 0;
}
