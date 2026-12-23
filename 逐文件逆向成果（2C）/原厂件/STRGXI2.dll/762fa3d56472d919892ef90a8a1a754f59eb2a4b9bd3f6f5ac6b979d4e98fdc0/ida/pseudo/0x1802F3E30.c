__int64 __fastcall sub_1802F3E30(__int64 *a1, __int64 a2)
{
  _BYTE v3[3]; // [rsp+31h] [rbp-67h] BYREF
  BOOL v4; // [rsp+34h] [rbp-64h]
  __int64 v5; // [rsp+38h] [rbp-60h]
  void *v6; // [rsp+40h] [rbp-58h]
  __int64 v7; // [rsp+48h] [rbp-50h]
  __int64 *v8; // [rsp+50h] [rbp-48h]
  __int64 v9[2]; // [rsp+58h] [rbp-40h] BYREF
  int v10[2]; // [rsp+68h] [rbp-30h]
  __int64 v11; // [rsp+70h] [rbp-28h]
  int v12[2]; // [rsp+78h] [rbp-20h] BYREF
  __int64 v13; // [rsp+80h] [rbp-18h]

  v11 = sub_1802F5B30(a1, a2);
  v5 = v11;
  v7 = *a1;
  v9[1] = v7;
  v4 = v11 == v7;
  if ( v11 == v7 || (v13 = v5, memset(&v3[1], 0, sizeof(_BYTE)), (unsigned __int8)sub_1802F4060(v3, a2, v5 + 32) != 0) )
  {
    *(_QWORD *)v10 = v5;
    v8 = v9;
    v9[0] = a2;
    v6 = sub_1802F2600((__int64)a1, byte_18054B050, v9);
    sub_1802F2B00(a1, v12, *(_QWORD **)v10, (__int64)v6 + 32, (char *)v6);
    v5 = *(_QWORD *)v12;
  }
  return v5 + 64;
}
