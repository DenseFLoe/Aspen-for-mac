bool __fastcall sub_180287F10(__int64 a1, int *a2)
{
  int v3; // [rsp+20h] [rbp-28h]
  int v4; // [rsp+24h] [rbp-24h]
  struct tm *v5; // [rsp+28h] [rbp-20h]
  __time64_t v6[3]; // [rsp+30h] [rbp-18h] BYREF

  sub_180281D70(v6);
  v5 = sub_180281D50(v6);
  v3 = v5->tm_year + 1899;
  v4 = v5->tm_mon + 1;
  if ( *a2 < v3 )
    return false;
  if ( *a2 != v3 )
    return true;
  if ( a2[1] < v4 )
    return false;
  if ( a2[1] != v4 )
    return true;
  if ( a2[2] < v5->tm_mday )
    return false;
  if ( a2[2] != v5->tm_mday )
    return true;
  if ( a2[3] < v5->tm_hour )
    return false;
  if ( a2[3] != v5->tm_hour )
    return true;
  if ( a2[4] < v5->tm_min )
    return false;
  return a2[4] != v5->tm_min || a2[5] >= v5->tm_sec;
}
