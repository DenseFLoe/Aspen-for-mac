// Hidden C++ exception states: #wind=1
_BYTE *__fastcall sub_1802F2600(__int64 a1, unsigned __int8 *a2, __int64 *a3)
{
  _BYTE v4[8]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE *v5; // [rsp+28h] [rbp-70h]
  _QWORD *v6; // [rsp+30h] [rbp-68h]
  _BYTE *v7; // [rsp+38h] [rbp-60h]
  __int64 v8; // [rsp+40h] [rbp-58h]
  _QWORD *v9; // [rsp+48h] [rbp-50h]
  __int64 v10; // [rsp+50h] [rbp-48h]
  _BYTE *v12; // [rsp+60h] [rbp-38h]
  __int64 v13; // [rsp+68h] [rbp-30h]
  __int64 v14; // [rsp+70h] [rbp-28h]
  _QWORD v15[4]; // [rsp+78h] [rbp-20h] BYREF

  v14 = -2;
  v5 = (_BYTE *)sub_18024C710(a1);
  v5[24] = 0;
  v5[25] = 0;
  try
  {
    v7 = v5 + 32;
    if ( v5 == (_BYTE *)-32LL )
    {
      v8 = 0;
    }
    else
    {
      v12 = v4;
      v6 = v15;
      v13 = *a3;
      v9 = v15;
      v15[0] = v13;
      v10 = sub_1802F24D0((__int64)v7, *a2, (__int64)v15, (__int64)v4);
      v8 = v10;
    }
    v15[1] = v8;
  }
  catch ( ... )
  {
    j_free(v5);
    throw;
  }
  return v5;
}
