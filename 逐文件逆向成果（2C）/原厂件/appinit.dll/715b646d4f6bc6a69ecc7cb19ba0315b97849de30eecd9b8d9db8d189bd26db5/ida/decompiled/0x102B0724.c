// Alternative name is '??$__crt_time_elapsed_leap_years@J@@YAJJ@Z'
int __cdecl __crt_time_elapsed_leap_years<int>(int a1)
{
  return (a1 + 299) / 400 - (a1 - 1) / 100 + (a1 - 1) / 4 - 17;
}
