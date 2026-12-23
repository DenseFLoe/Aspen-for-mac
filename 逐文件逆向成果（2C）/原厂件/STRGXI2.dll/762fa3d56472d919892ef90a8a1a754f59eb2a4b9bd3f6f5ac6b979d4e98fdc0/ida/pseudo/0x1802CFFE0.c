_QWORD *__fastcall sub_1802CFFE0(void ***a1, _QWORD *a2, __int64 a3)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  _BYTE v7[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v8; // [rsp+28h] [rbp-40h] BYREF
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v9; // [rsp+30h] [rbp-38h]
  __int64 *v10; // [rsp+38h] [rbp-30h]
  _QWORD v11[2]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-18h] BYREF
  _BYTE v13[16]; // [rsp+58h] [rbp-10h] BYREF

  unknown_libname_760(a1, &v8, a3);
  v3 = sub_1802CF510(a1, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v12);
  if ( sub_1802CDA10(&v8, v3)
    || (v4 = unknown_libname_752((__int64)&v8),
        v10 = (__int64 *)sub_1802CEA30((__int64)a1, v4),
        v5 = unknown_libname_749((__int64)a1, (__int64)v7),
        sub_180276670(v5, a3, v10)) )
  {
    v9 = sub_1802CF510(
           a1,
           (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v13);
  }
  else
  {
    v11[0] = v8;
    v9 = (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v11;
  }
  v11[1] = v9;
  *a2 = *(_QWORD *)v9;
  return a2;
}
