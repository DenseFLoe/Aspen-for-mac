__int64 *__fastcall sub_1802F5BE0(__int64 *a1, __int64 *a2, _QWORD *a3)
{
  char v4; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v5[3]; // [rsp+21h] [rbp-67h] BYREF
  BOOL v6; // [rsp+24h] [rbp-64h]
  __int64 v7; // [rsp+28h] [rbp-60h] BYREF
  __int64 *v8; // [rsp+30h] [rbp-58h]
  __int64 v9; // [rsp+38h] [rbp-50h]
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF
  void **v11; // [rsp+48h] [rbp-40h]
  __int64 v12; // [rsp+50h] [rbp-38h]
  __int64 v13; // [rsp+58h] [rbp-30h]
  _QWORD v14[5]; // [rsp+60h] [rbp-28h] BYREF

  v11 = (void **)sub_1802F5B30(a1, a3);
  std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
    (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v7,
    v11,
    (const struct std::_Container_base0 *)a1);
  v9 = *a1;
  v14[1] = v9;
  v6 = v7 == v9;
  if ( v7 == v9 || (v13 = v7, memset(&v4, 0, sizeof(v4)), sub_1802F4060((__int64)v5, a3, (_QWORD *)(v7 + 32))) )
  {
    v12 = *a1;
    v14[0] = v12;
    v8 = v14;
  }
  else
  {
    v10 = v7;
    v8 = &v10;
  }
  v14[2] = v8;
  *a2 = *v8;
  return a2;
}
