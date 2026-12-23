__int64 __fastcall sub_1802F1CA0(__int64 *a1)
{
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF
  int i; // [rsp+24h] [rbp-14h]

  for ( i = 0; i < 1000000; ++i )
  {
    v2 = (unsigned __int16)sub_1802F1AD0();
    if ( (unsigned __int8)sub_1802F1D20(a1, v2) != 0 && v2 != 0 )
    {
      sub_180238060(a1, (__int64)&v2);
      return (unsigned __int16)v2;
    }
  }
  return 0;
}
