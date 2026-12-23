__int64 __fastcall sub_180275590(__int64 *a1, _DWORD *a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  char v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[7]; // [rsp+31h] [rbp-47h] BYREF
  __int64 v9; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h]
  _DWORD *v11; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-28h]
  _BYTE v13[8]; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v14[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v15; // [rsp+68h] [rbp-10h] BYREF

  unknown_libname_460(a1, &v9, a2);
  v2 = (_QWORD *)sub_18027C7C0(a1, v13);
  if ( sub_1802753D0(&v9, v2)
    || (v3 = unknown_libname_430(&v9),
        v11 = (_DWORD *)sub_18027AA80(a1, v3),
        v4 = unknown_libname_416(a1, v8),
        sub_180235400(v4, a2, v11)) )
  {
    v12 = v9;
    v10 = unknown_libname_63((__int64)&v7);
    v5 = sub_180234680((__int64)v14, (__int64)a2);
    v9 = *sub_180273480(a1, &v15, v12, (__int64)&unk_1804EDC68, v5, v10);
  }
  return sub_180275A40(&v9) + 8;
}
