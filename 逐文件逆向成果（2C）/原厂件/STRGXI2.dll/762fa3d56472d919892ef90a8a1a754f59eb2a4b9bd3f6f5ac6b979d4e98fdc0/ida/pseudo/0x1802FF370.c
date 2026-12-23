__int64 __fastcall sub_1802FF370(__int64 a1, unsigned int a2, int a3)
{
  int v4; // [rsp+20h] [rbp-18h]
  unsigned int v5; // [rsp+24h] [rbp-14h]

  v5 = a2;
  v4 = sub_1802FAC20();
  if ( (int)(a3 * a2) <= 0 || (int)(a3 * a2) > v4 )
  {
    if ( v4 / a3 != 0 )
      return (unsigned int)sub_1802FF320(a1, v4 / a3);
    else
      return 0;
  }
  return v5;
}
