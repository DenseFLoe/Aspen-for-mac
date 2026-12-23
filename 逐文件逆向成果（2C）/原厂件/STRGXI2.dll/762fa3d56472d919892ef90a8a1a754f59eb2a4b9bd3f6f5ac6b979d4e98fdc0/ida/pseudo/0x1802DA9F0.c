__int64 **__fastcall sub_1802DA9F0(__int64 **a1, __int64 *a2, __int64 *a3)
{
  __int64 *v4; // [rsp+20h] [rbp-118h]
  __int64 *v5; // [rsp+28h] [rbp-110h]
  __int64 *v6; // [rsp+30h] [rbp-108h]
  __int64 *v7; // [rsp+38h] [rbp-100h]
  __int64 *v8; // [rsp+60h] [rbp-D8h]
  __int64 *v9; // [rsp+C8h] [rbp-70h]
  __int64 *v10; // [rsp+D0h] [rbp-68h]
  __int64 *v11; // [rsp+E0h] [rbp-58h]

  v8 = &a2[4 * ((((char *)a3 - (char *)a2) >> 5) / 2)];
  sub_1802DA4E0(a2, v8, a3 - 4);
  v4 = v8;
  v5 = v8 + 4;
  while ( a2 < v4 && (int)sub_180251B10((__int64)(v4 - 4), v4) >= 0 && (int)sub_180251B10((__int64)v4, v4 - 4) >= 0 )
    v4 -= 4;
  while ( v5 < a3 && (int)sub_180251B10((__int64)v5, v4) >= 0 && (int)sub_180251B10((__int64)v4, v5) >= 0 )
    v5 += 4;
  v6 = v5;
  v7 = v4;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v6 >= a3 )
        goto LABEL_17;
      if ( (int)sub_180251B10((__int64)v4, v6) >= 0 )
        break;
LABEL_16:
      v6 += 4;
    }
    if ( (int)sub_180251B10((__int64)v6, v4) >= 0 )
    {
      v9 = v5;
      v5 += 4;
      if ( v9 != v6 )
        sub_1802B1270(v5 - 4, v6);
      goto LABEL_16;
    }
LABEL_17:
    while ( a2 < v7 )
    {
      if ( (int)sub_180251B10((__int64)(v7 - 4), v4) >= 0 )
      {
        if ( (int)sub_180251B10((__int64)v4, v7 - 4) < 0 )
          break;
        v4 -= 4;
        if ( v4 != v7 - 4 )
          sub_1802B1270(v4, v7 - 4);
      }
      v7 -= 4;
    }
    if ( v7 == a2 && v6 == a3 )
      break;
    if ( v7 == a2 )
    {
      if ( v5 != v6 )
        sub_1802B1270(v4, v5);
      v5 += 4;
      v10 = v6;
      v11 = v4;
      v4 += 4;
      v6 += 4;
      sub_1802B1270(v11, v10);
    }
    else if ( v6 == a3 )
    {
      v7 -= 4;
      v4 -= 4;
      if ( v7 != v4 )
        sub_1802B1270(v7, v4);
      v5 -= 4;
      sub_1802B1270(v4, v5);
    }
    else
    {
      v7 -= 4;
      sub_1802B1270(v6, v7);
      v6 += 4;
    }
  }
  *a1 = v4;
  a1[1] = v5;
  return a1;
}
