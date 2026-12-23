__int64 __fastcall sub_1802FF320(__int64 a1, int a2)
{
  unsigned int v3; // [rsp+20h] [rbp-18h]
  int v4; // [rsp+24h] [rbp-14h]

  v3 = a2;
  v4 = sub_1802FAAE0();
  if ( a2 > v4 )
    v3 = v4;
  if ( a2 <= 0 )
    return 0;
  return v3;
}
