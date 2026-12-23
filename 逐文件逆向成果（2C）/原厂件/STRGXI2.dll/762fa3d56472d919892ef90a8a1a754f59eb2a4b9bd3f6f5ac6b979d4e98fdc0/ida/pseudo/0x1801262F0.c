__int64 __fastcall sub_1801262F0(_DWORD *a1)
{
  struct tm *v3; // rcx
  int v4; // eax
  int tm_year; // edx
  int tm_mon; // edx
  int v7; // eax
  int v8; // eax
  int v9; // edx
  int v10; // edx
  int v11; // eax
  __time64_t Time; // [rsp+20h] [rbp-48h] BYREF

  if ( a1 == nullptr )
    return 2501;
  if ( (unsigned int)sub_180025230(&Time) != 0 )
  {
    sub_180025630(4u, off_1804AF4D8[0], 2328, (const char *)3);
    return 2509;
  }
  v3 = j__localtime64(&Time);
  if ( v3 == nullptr )
    return 2509;
  v4 = a1[28];
  if ( v4 != 600 )
  {
    tm_year = v3->tm_year;
    if ( v4 < tm_year )
      return 1;
    if ( v4 == tm_year )
    {
      tm_mon = v3->tm_mon;
      v7 = a1[27] - 1;
      if ( v7 < tm_mon || v7 == tm_mon && a1[26] < v3->tm_mday )
        return 1;
    }
  }
  v8 = a1[25];
  if ( v8 != 600
    && ((v9 = v3->tm_year, v8 > v9)
     || v8 == v9 && ((v10 = v3->tm_mon, (v11 = a1[24] - 1) > v10) || v11 == v10 && a1[23] > v3->tm_mday)) )
  {
    return 3;
  }
  else
  {
    return 0;
  }
}
