__int64 __cdecl __crt_time_elapsed_leap_years<__int64>(__int64 a1)
{
  return (a1 + 299) / 400 - (a1 - 1) / 100 + (a1 - 1) / 4 - 17;
}
