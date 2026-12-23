std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *sub_1802C77B0(
        __int64 *a1,
        std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *a2,
        ...)
{
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v3; // rax
  _QWORD *v5; // rax
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-10h] BYREF
  void **v12; // [rsp+60h] [rbp+18h] BYREF
  va_list va; // [rsp+60h] [rbp+18h]
  va_list va1; // [rsp+68h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v12 = va_arg(va1, void **);
  v2 = sub_1802C6C30(a1, (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v6);
  if ( sub_1802C4760((void ***)va, v2)
    && (v3 = sub_1802C6E60(
               (void ***)a1,
               (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v7),
        sub_1802C4760((__int64 *)va1, v3)) )
  {
    sub_1802C6CF0(a1);
    sub_1802C6C30(a1, a2);
    return a2;
  }
  else
  {
    while ( sub_1802C47E0((void ***)va, (__int64 *)va1) )
    {
      v5 = sub_1802C4CF0((__int64 *)va, &v8);
      sub_1802C7890(a1, v9, *v5);
    }
    sub_1802C41C0(a2, v12, (const struct std::_Container_base0 *)a1);
    return a2;
  }
}
