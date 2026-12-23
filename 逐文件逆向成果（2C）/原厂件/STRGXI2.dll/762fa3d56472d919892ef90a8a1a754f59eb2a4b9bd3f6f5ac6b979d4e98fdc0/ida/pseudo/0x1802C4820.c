__int64 __fastcall sub_1802C4820(void ***a1, __int64 a2)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  char v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[7]; // [rsp+31h] [rbp-47h] BYREF
  __int64 v9; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h]
  __int64 *v11; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-28h]
  _BYTE v13[8]; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v14[8]; // [rsp+60h] [rbp-18h] BYREF
  _BYTE v15[16]; // [rsp+68h] [rbp-10h] BYREF

  unknown_libname_716(a1, &v9, a2);
  v2 = sub_180299090(a1, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v13);
  if ( sub_180297E40(&v9, v2)
    || (v3 = unknown_libname_589((__int64)&v9),
        v11 = (__int64 *)sub_1802C5FF0(a1, v3),
        v4 = unknown_libname_584((__int64)a1, (__int64)v8),
        sub_180276670(v4, a2, v11)) )
  {
    v12 = v9;
    v10 = unknown_libname_63((__int64)&v7);
    v5 = sub_18028A970((__int64)v14, a2);
    v9 = *(_QWORD *)sub_1802C3C20(
                      (__int64 *)a1,
                      (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v15,
                      v12,
                      (__int64)&unk_1804EE5E8,
                      v5,
                      v10);
  }
  return sub_1802C4B80(&v9) + 32;
}
