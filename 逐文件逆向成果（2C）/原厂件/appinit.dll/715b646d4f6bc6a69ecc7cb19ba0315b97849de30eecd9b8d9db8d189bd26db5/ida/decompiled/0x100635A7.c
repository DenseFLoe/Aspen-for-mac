int __cdecl sub_100635A7(__time64_t Time, int a2)
{
  struct tm *v2; // eax
  int v3; // ecx

  v2 = sub_100144DA(&Time);
  if ( v2 != nullptr )
  {
    v3 = a2;
    *(_DWORD *)(a2 + 1176) = v2->tm_mday;
    *(_DWORD *)(v3 + 1180) = v2->tm_mon;
    *(_DWORD *)(v3 + 1184) = v2->tm_year + 1900;
  }
  return 0;
}
