int __cdecl compute_iso_week_internal(int a1, int a2, int a3)
{
  bool is_leap; // al
  int v4; // edi
  int v5; // esi
  int v6; // edx
  int result; // eax

  is_leap = __crt_time_is_leap_year<int>(a1);
  v4 = a3 - is_leap;
  v5 = (a2 - a3 + 371) % 7;
  v6 = (v5 + is_leap + 365) % 7;
  if ( v4 >= 364 && v6 == 2 || v4 >= 363 && v6 == 3 || v4 >= 362 && v6 == 4 )
    return -1;
  if ( v5 == 2 )
    return (a3 - (a2 + 6) % 7 + 7) / 7 + 1;
  if ( v5 == 3 )
    return (a3 - (a2 + 6) % 7 + 7) / 7 + 1;
  result = (a3 - (a2 + 6) % 7 + 7) / 7;
  if ( v5 == 4 )
    return (a3 - (a2 + 6) % 7 + 7) / 7 + 1;
  return result;
}
