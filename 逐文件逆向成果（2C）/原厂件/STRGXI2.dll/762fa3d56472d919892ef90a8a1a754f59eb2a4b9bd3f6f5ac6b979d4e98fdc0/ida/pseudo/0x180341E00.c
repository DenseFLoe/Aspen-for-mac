__int64 *__fastcall sub_180341E00(__int64 *a1, __int64 *a2, __int64 *a3)
{
  __int64 v4; // [rsp+28h] [rbp-60h] BYREF
  __int64 *v5; // [rsp+30h] [rbp-58h]
  __int64 v6; // [rsp+38h] [rbp-50h]
  __int64 v7; // [rsp+40h] [rbp-48h] BYREF
  __int64 *v8; // [rsp+48h] [rbp-40h]
  __int64 v9; // [rsp+50h] [rbp-38h]
  __int64 v10; // [rsp+58h] [rbp-30h]
  _QWORD v11[5]; // [rsp+60h] [rbp-28h] BYREF

  v8 = sub_180341C10(a1, a3);
  sub_18033F350(&v4, (__int64)v8);
  v6 = *a1;
  v11[1] = v6;
  if ( v4 == v6 || (v10 = v4, (int)sub_180251B10((__int64)a3, (__int64 *)(v4 + 32)) < 0) )
  {
    v9 = *a1;
    v11[0] = v9;
    v5 = v11;
  }
  else
  {
    v7 = v4;
    v5 = &v7;
  }
  v11[2] = v5;
  *a2 = *v5;
  return a2;
}
