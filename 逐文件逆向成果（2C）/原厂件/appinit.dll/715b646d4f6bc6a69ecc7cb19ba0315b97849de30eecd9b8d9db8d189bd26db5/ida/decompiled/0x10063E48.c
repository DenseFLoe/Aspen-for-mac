int __cdecl sub_10063E48(__time64_t Time, _DWORD *a2)
{
  _DWORD *v2; // esi
  int v3; // eax
  struct tm *v4; // eax
  int v6; // [esp+28h] [ebp-4h] BYREF

  v2 = a2;
  v3 = sub_10063DC3(a2[1189]);
  sub_100635E9(v3, &v6);
  if ( abs(Time - v6) >= 172800 )
  {
    v4 = sub_100144DA(&Time);
    if ( v4 != nullptr )
    {
      v2[297] = v4->tm_mday;
      v2[298] = v4->tm_mon;
      v2[299] = v4->tm_year + 1900;
    }
  }
  else
  {
    v2[299] = 2500;
  }
  return 0;
}
