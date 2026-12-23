char __fastcall sub_180294E80(__int64 *a1, void ***a2)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  _QWORD *v4; // [rsp+20h] [rbp-38h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v5; // [rsp+28h] [rbp-30h]
  _BYTE v6[8]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+40h] [rbp-18h] BYREF
  _BYTE v9[16]; // [rsp+48h] [rbp-10h] BYREF

  sub_1802F0DE0(a1 + 3);
  sub_180251930(a1);
  v4 = (_QWORD *)sub_180295340(v6, a1);
  v5 = sub_180253390(
         (__int64)a2,
         (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v7);
  v2 = sub_1802515D0(a2, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v8);
  sub_180295370(v9, *(_QWORD *)v2, *(_QWORD *)v5, *v4);
  sub_1802F1950(a1 + 3);
  return 1;
}
