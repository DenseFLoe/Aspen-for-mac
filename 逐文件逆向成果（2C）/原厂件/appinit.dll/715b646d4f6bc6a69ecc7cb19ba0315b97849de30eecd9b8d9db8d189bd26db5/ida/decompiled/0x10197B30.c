int __cdecl sub_10197B30(int a1, __time64_t Time, int a3, int a4)
{
  int v4; // esi
  struct tm Tm; // [esp+4h] [ebp-24h] BYREF

  v4 = sub_101AFE50(&Time, &Tm);
  if ( v4 == 0 )
  {
    sub_100F7360(13, 217, 173, (int)"crypto\\asn1\\a_time.c", 326);
    return 0;
  }
  if ( (a3 != 0 || a4 != 0) && sub_101AFE70(v4, a3, a4) == 0 )
    return 0;
  return sub_10197D70(a1, v4, -1);
}
