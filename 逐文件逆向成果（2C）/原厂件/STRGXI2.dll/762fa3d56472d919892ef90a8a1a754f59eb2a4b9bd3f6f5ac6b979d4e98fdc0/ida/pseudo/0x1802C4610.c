__int64 *__fastcall sub_1802C4610(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  unsigned __int8 v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+21h] [rbp-17h] BYREF
  char v7; // [rsp+22h] [rbp-16h] BYREF
  _BYTE v8[4]; // [rsp+24h] [rbp-14h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  if ( a1 != a2 )
  {
    sub_180251860(a1);
    v9 = sub_18024DA70((__int64)a2, (__int64)&v6);
    v2 = sub_18024DA70((__int64)a1, (__int64)&v7);
    sub_1802BDD30(v2, v9);
    v3 = unknown_libname_585((__int64)a2, (__int64)v8);
    unknown_libname_713(a1, v3);
    memset(&v5, 0, sizeof(v5));
    sub_1802BE200(a1, a2, v5);
  }
  return a1;
}
