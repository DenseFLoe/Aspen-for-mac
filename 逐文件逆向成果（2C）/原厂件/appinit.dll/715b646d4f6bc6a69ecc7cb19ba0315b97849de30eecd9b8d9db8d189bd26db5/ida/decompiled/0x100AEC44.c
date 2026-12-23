int __cdecl sub_100AEC44(_DWORD *a1)
{
  struct tm *v2; // eax
  struct tm *v3; // edi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int tm_year; // eax
  int v9; // eax
  int tm_mday; // eax
  int v11; // eax
  __time64_t Time; // [esp+28h] [ebp-8h] BYREF

  if ( a1 == nullptr )
    return 2501;
  if ( sub_10001000(&Time) != 0 )
  {
    sub_100149D8(4, off_1040A74C[0], 2812, (const char *)3);
    return 2509;
  }
  else
  {
    v2 = sub_10014616(&Time);
    v3 = v2;
    if ( v2 != nullptr )
    {
      if ( a1[28] != 600
        && ((v4 = v2->tm_year, a1[28] < v4)
         || a1[28] == v4
         && ((v5 = a1[27] - 1) < v3->tm_mon
          || v5 == v3->tm_mon
          && ((v6 = v3->tm_mday, a1[26] < v6)
           || a1[26] == v6
           && !sub_1003E1D6(a1[4983], a1[4984])
           && ((v7 = a1[4983]) < v3->tm_hour || v7 == v3->tm_hour && a1[4984] <= v3->tm_min)))) )
      {
        return 1;
      }
      else if ( a1[25] != 600
             && ((tm_year = v3->tm_year, a1[25] > tm_year)
              || a1[25] == tm_year
              && ((v9 = a1[24] - 1) > v3->tm_mon
               || v9 == v3->tm_mon
               && ((tm_mday = v3->tm_mday, a1[23] > tm_mday)
                || a1[23] == tm_mday
                && !sub_1003E1D6(a1[4981], a1[4982])
                && ((v11 = a1[4981]) > v3->tm_hour || v11 == v3->tm_hour && a1[4982] > v3->tm_min)))) )
      {
        return 3;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return 2509;
    }
  }
}
