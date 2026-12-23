int __cdecl compute_iso_week(int a1, int a2, int a3)
{
  int result; // eax
  bool is_leap; // al

  result = compute_iso_week_internal(a1, a2, a3);
  if ( result != 0 )
  {
    if ( result <= 0 )
      return 1;
  }
  else
  {
    is_leap = __crt_time_is_leap_year<int>(a1 - 1);
    return compute_iso_week_internal(a1 - 1, a2 - a3 + 7, is_leap + 365);
  }
  return result;
}
