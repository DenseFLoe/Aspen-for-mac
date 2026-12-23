unsigned __int64 *__fastcall sub_180328BF0(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int128 v3; // rtt
  unsigned __int64 v5; // [rsp+20h] [rbp-F8h]
  unsigned __int64 v6; // [rsp+28h] [rbp-F0h]
  unsigned __int64 v7; // [rsp+30h] [rbp-E8h]
  unsigned __int64 v8; // [rsp+38h] [rbp-E0h]
  unsigned __int64 v9; // [rsp+A8h] [rbp-70h]
  unsigned __int64 v10; // [rsp+B0h] [rbp-68h]
  unsigned __int64 v11; // [rsp+C0h] [rbp-58h]

  v3 = (__int64)(a3 - a2);
  sub_180328660(a2, 40 * ((__int64)(a3 - a2) / 40 / 2) + a2, a3 - 40);
  v5 = 40 * ((__int64)(v3 / 40) / 2) + a2;
  v6 = v5 + 40;
  while ( a2 < v5 && (unsigned int)sub_180329480(v5 - 40, v5) == 0 && (unsigned int)sub_180329480(v5, v5 - 40) == 0 )
    v5 -= 40LL;
  while ( v6 < a3 && (unsigned int)sub_180329480(v6, v5) == 0 && (unsigned int)sub_180329480(v5, v6) == 0 )
    v6 += 40LL;
  v8 = v6;
  v7 = v5;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v8 >= a3 )
        goto LABEL_17;
      if ( (unsigned int)sub_180329480(v5, v8) == 0 )
        break;
LABEL_16:
      v8 += 40LL;
    }
    if ( (unsigned int)sub_180329480(v8, v5) == 0 )
    {
      v9 = v6;
      v6 += 40LL;
      if ( v9 != v8 )
        sub_180329250(v6 - 40, v8);
      goto LABEL_16;
    }
LABEL_17:
    while ( a2 < v7 )
    {
      if ( (unsigned int)sub_180329480(v7 - 40, v5) == 0 )
      {
        if ( (unsigned int)sub_180329480(v5, v7 - 40) != 0 )
          break;
        v5 -= 40LL;
        if ( v5 != v7 - 40 )
          sub_180329250(v5, v7 - 40);
      }
      v7 -= 40LL;
    }
    if ( v7 == a2 && v8 == a3 )
      break;
    if ( v7 == a2 )
    {
      if ( v6 != v8 )
        sub_180329250(v5, v6);
      v6 += 40LL;
      v10 = v8;
      v11 = v5;
      v5 += 40LL;
      v8 += 40LL;
      sub_180329250(v11, v10);
    }
    else if ( v8 == a3 )
    {
      v7 -= 40LL;
      v5 -= 40LL;
      if ( v7 != v5 )
        sub_180329250(v7, v5);
      v6 -= 40LL;
      sub_180329250(v5, v6);
    }
    else
    {
      v7 -= 40LL;
      sub_180329250(v8, v7);
      v8 += 40LL;
    }
  }
  *a1 = v5;
  a1[1] = v6;
  return a1;
}
