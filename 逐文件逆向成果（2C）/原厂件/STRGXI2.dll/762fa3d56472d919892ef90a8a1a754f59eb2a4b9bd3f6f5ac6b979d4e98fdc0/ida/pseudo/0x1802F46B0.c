__int64 __fastcall sub_1802F46B0(__int64 a1, __int64 *a2)
{
  __int64 v3; // [rsp+28h] [rbp-40h] BYREF
  __int64 v4; // [rsp+30h] [rbp-38h]
  __int64 v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  sub_1802F4150(a1);
  v4 = **(_QWORD **)(a1 + 48);
  v3 = v4;
  while ( 1 )
  {
    v6 = *(_QWORD *)(a1 + 48);
    v7 = v6;
    if ( v3 == v6 )
      break;
    sub_180256880(a2, v3 + 32);
    v5 = v3;
    sub_18024A750(&v3);
    v8 = v5;
  }
  return (a2[1] - *a2) >> 5;
}
