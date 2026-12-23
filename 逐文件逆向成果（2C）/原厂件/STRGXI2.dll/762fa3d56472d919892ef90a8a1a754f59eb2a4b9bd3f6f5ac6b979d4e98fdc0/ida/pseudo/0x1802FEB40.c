// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802FEB40(__int64 *a1, _QWORD *a2)
{
  unsigned __int8 v3[8]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v4; // [rsp+28h] [rbp-50h]
  _QWORD *v5; // [rsp+30h] [rbp-48h]
  _QWORD *v6; // [rsp+38h] [rbp-40h]
  __int64 v7; // [rsp+40h] [rbp-38h]
  _QWORD *v8; // [rsp+48h] [rbp-30h]
  __int64 v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+58h] [rbp-20h]
  __int64 v11[3]; // [rsp+60h] [rbp-18h] BYREF

  v10 = -2;
  *a1 = 0;
  a1[1] = 0;
  *a1 = sub_18024C4B0((__int64)a1);
  try
  {
    memset(v3, 0, 1u);
    sub_1802FD3F0(a1, a2, v3[0]);
  }
  catch ( ... )
  {
    v8 = (_QWORD *)*a1;
    v6 = v8;
    v5 = v8;
    v9 = *(_QWORD *)*a1;
    v4 = v9;
    v7 = v9;
    sub_1802FC7E0(a1, v11, v9, v8);
    throw;
  }
  return a1;
}
