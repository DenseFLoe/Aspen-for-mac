bool __cdecl __crt_time_is_leap_year<__int64>(__int64 a1)
{
  return a1 % 4 == 0 && a1 % 100 != 0 || (a1 + 1900) % 400 == 0;
}
