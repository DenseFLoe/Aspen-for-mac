__int64 __fastcall sub_1802AF9B0(void ***a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v5; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v6; // rax
  _QWORD *v7; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-58h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v11; // [rsp+28h] [rbp-50h]
  _QWORD *v12; // [rsp+30h] [rbp-48h]
  _BYTE v13[8]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v16[8]; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v17[8]; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v18[8]; // [rsp+60h] [rbp-18h] BYREF
  _BYTE v19[16]; // [rsp+68h] [rbp-10h] BYREF

  v10 = (a3 - (__int64)*a1) >> 5;
  v4 = unknown_libname_140(a4);
  sub_1802AFAC0(a1, v4);
  v11 = sub_180253390(
          (__int64)a1,
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v18);
  v5 = sub_180253390(
         (__int64)a1,
         (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v13);
  v12 = (_QWORD *)sub_1802B0770(v5, v16, 1);
  v6 = sub_1802515D0(a1, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v14);
  v7 = (_QWORD *)sub_1802B07F0(v6, v15, v10);
  sub_1802AFD10(v17, *v7, *v12, *(_QWORD *)v11);
  v8 = sub_1802515D0(a1, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v19);
  sub_1802B07F0(v8, a2, v10);
  return a2;
}
