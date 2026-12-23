__int64 __fastcall sub_180063140(_DWORD *a1)
{
  struct tm *v3; // rcx
  int v4; // eax
  int tm_year; // r8d
  int v6; // edx
  int v7; // eax
  int tm_mon; // eax
  int v9; // eax
  int v10; // r8d
  int v11; // edx
  int v12; // eax
  int v13; // eax
  __time64_t Time; // [rsp+20h] [rbp-48h] BYREF

  if ( a1 == nullptr )
    return 1;
  if ( (unsigned int)sub_180025230(&Time) != 0 )
  {
    sub_180025630(4u, off_18049BE80[0], 1807, (const char *)3);
    return 1;
  }
  v3 = j__localtime64(&Time);
  if ( v3 == nullptr )
    return 2;
  v4 = a1[299];
  if ( v4 != 2500 )
  {
    tm_year = v3->tm_year;
    v6 = a1[298];
    v7 = v4 - 1900;
    if ( v7 < tm_year )
      return 1;
    if ( v7 == tm_year )
    {
      tm_mon = v3->tm_mon;
      if ( v6 < tm_mon || v6 == tm_mon && a1[297] < v3->tm_mday )
        return 1;
    }
  }
  v9 = a1[296];
  if ( v9 != 2500
    && ((v10 = v3->tm_year, v11 = a1[295], (v12 = v9 - 1900) > v10)
     || v12 == v10 && ((v13 = v3->tm_mon, v11 > v13) || v11 == v13 && a1[294] > v3->tm_mday)) )
  {
    return 2;
  }
  else
  {
    return 0;
  }
}
