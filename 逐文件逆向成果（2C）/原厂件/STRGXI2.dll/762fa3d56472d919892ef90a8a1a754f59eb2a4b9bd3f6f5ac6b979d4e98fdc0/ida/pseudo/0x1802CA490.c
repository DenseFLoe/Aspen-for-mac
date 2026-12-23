__int64 __fastcall sub_1802CA490(__int64 a1, int a2)
{
  unsigned __int8 v3; // [rsp+20h] [rbp-18h]
  int v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2;
  v3 = 0;
  if ( a2 != 0 )
  {
    if ( (unsigned __int8)sub_1802CA340(a1, v5) == 0 )
      sub_1802D03D0(a1, &v5);
    return 1;
  }
  return v3;
}
