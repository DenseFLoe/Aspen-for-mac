__int64 *__fastcall sub_180339720(__int64 *a1, __int64 *a2)
{
  unsigned __int8 v3[4]; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+24h] [rbp-14h]

  if ( a1 != a2 )
  {
    sub_180293480(a1);
    v4 = 0;
    memset(v3, 0, 1u);
    sub_1802FD3F0(a1, a2, v3[0]);
  }
  return a1;
}
