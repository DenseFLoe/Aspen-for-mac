__int64 __fastcall sub_1802B5430(__int64 a1, const CHAR *a2)
{
  int i; // [rsp+20h] [rbp-18h]

  for ( i = 0; i < 12; ++i )
  {
    if ( lstrcmpiA(a2, off_1803CB8A0[i]) == 0 )
      return 0;
  }
  return 1;
}
