__int64 __fastcall sub_1802BE300(__int64 *a1, __int64 a2, __int64 a3, unsigned __int8 a4)
{
  _BYTE *v4; // rax
  unsigned __int8 v6; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[7]; // [rsp+31h] [rbp-57h] BYREF
  __int64 v8; // [rsp+38h] [rbp-50h]
  __int64 v9; // [rsp+40h] [rbp-48h]
  _QWORD *v10; // [rsp+48h] [rbp-40h]
  _QWORD *v11; // [rsp+50h] [rbp-38h]
  _QWORD *v12; // [rsp+58h] [rbp-30h]
  __int64 v13; // [rsp+60h] [rbp-28h]
  __int64 v14; // [rsp+68h] [rbp-20h]
  _QWORD *v15; // [rsp+70h] [rbp-18h]
  __int64 v16; // [rsp+78h] [rbp-10h]

  v16 = -2;
  v9 = *a1;
  if ( *(_BYTE *)sub_18024F210(a2) == 0 )
  {
    memset(v7, 0, 1u);
    memset(&v6, 0, sizeof(v6));
    v8 = sub_1802BE4B0(a1, a2, a4, v6, v7[0], 0);
    *(_QWORD *)(v8 + 8) = a3;
    v4 = (_BYTE *)unknown_libname_189(a2);
    *(_BYTE *)(v8 + 24) = *v4;
    if ( *(_BYTE *)sub_18024F210(v9) != 0 )
      v9 = v8;
    try
    {
      v15 = (_QWORD *)unknown_libname_203(a2);
      v13 = sub_1802BE300(a1, *v15, v8, a4);
      v10 = (_QWORD *)unknown_libname_203(v8);
      *v10 = v13;
      v11 = (_QWORD *)unknown_libname_222(a2);
      v14 = sub_1802BE300(a1, *v11, v8, a4);
      v12 = (_QWORD *)unknown_libname_222(v8);
      *v12 = v14;
    }
    catch ( ... )
    {
      sub_18024CBD0((__int64)a1, v9);
      throw;
    }
  }
  return v9;
}
