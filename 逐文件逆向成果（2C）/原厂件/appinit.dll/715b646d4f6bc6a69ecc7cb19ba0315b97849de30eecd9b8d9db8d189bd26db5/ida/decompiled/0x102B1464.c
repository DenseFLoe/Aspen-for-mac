bool __cdecl __crt_time_is_day_valid(int a1, int a2, int a3)
{
  return a3 > 0 && (a3 <= dword_103C3884[a2] - _days[a2] || __crt_time_is_leap_year<int>(a1) && a2 == 1 && a3 <= 29);
}
