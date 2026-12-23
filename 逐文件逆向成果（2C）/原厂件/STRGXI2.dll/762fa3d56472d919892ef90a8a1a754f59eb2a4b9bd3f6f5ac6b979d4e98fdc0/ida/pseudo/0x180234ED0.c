__int64 __fastcall sub_180234ED0(__int64 *a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  char v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[7]; // [rsp+31h] [rbp-47h] BYREF
  __int64 v9; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h]
  __int64 v11; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-28h]
  _BYTE v13[8]; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v14[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v15; // [rsp+68h] [rbp-10h] BYREF

  unknown_libname_88(a1, &v9, a2);
  v2 = (_QWORD *)sub_1802371C0(a1, v13);
  if ( sub_180234DC0(&v9, v2)
    || (v3 = unknown_libname_75(&v9),
        v11 = sub_1802361B0(a1, v3),
        v4 = unknown_libname_72(a1, v8),
        (unsigned __int8)sub_180235400(v4, a2, v11) != 0) )
  {
    v12 = v9;
    v10 = unknown_libname_63((__int64)&v7);
    v5 = sub_180234680((__int64)v14, a2);
    v9 = *sub_180234530(a1, &v15, v12, (__int64)&unk_1804ED1C0, v5, v10);
  }
  return sub_180235010(&v9) + 8;
}
