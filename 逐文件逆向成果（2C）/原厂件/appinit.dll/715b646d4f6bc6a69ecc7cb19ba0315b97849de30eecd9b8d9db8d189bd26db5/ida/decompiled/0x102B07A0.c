int __cdecl common_gmtime_s<long>(tm *const a1, int *a2)
{
  int v3; // eax
  int v4; // edi
  int v5; // eax
  int *v6; // edx
  int v7; // edi
  int i; // ecx
  int v9; // ecx
  int v10; // eax
  int v11; // edi
  int v12; // [esp+4h] [ebp-8h] BYREF
  bool v13; // [esp+Bh] [ebp-1h] BYREF

  if ( a1 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  memset(a1, 0xFFu, sizeof(tm));
  if ( a2 == nullptr )
  {
    *_errno() = 22;
    _invalid_parameter_noinfo();
    return 22;
  }
  v12 = *a2;
  if ( v12 < -43200 )
  {
    *_errno() = 22;
    return 22;
  }
  v13 = false;
  v3 = compute_year(&v12, &v13);
  v4 = v12;
  a1->tm_year = v3;
  v5 = v4 / 86400;
  v6 = &_lpdays;
  a1->tm_yday = v4 / 86400;
  v7 = v4 % 86400;
  if ( !v13 )
    v6 = &_days;
  for ( i = 1; v6[i] < v5; ++i )
    ;
  v9 = i - 1;
  a1->tm_mon = v9;
  a1->tm_mday = v5 - v6[v9];
  v10 = *a2 / 86400 + 4;
  a1->tm_isdst = 0;
  a1->tm_wday = v10 % 7;
  a1->tm_hour = v7 / 3600;
  v11 = v7 % 3600;
  a1->tm_min = v11 / 60;
  a1->tm_sec = v11 % 60;
  return 0;
}
