_QWORD *sub_1802AFD10(_QWORD *a1, ...)
{
  __int64 v1; // rax
  __int64 v2; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE *v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  va_list va; // [rsp+58h] [rbp+10h]
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  va_list va1; // [rsp+60h] [rbp+18h]
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF
  va_list va2; // [rsp+68h] [rbp+20h]
  va_list va3; // [rsp+70h] [rbp+28h] BYREF

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v9 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v11 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v13 = va_arg(va3, _QWORD);
  if ( sub_18024A0F0((__int64 *)va, (__int64 *)va1) && sub_18024A0F0((__int64 *)va1, (__int64 *)va2) )
  {
    v5 = unknown_libname_610(v4);
    v6 = std::_Unchecked<std::_Vector_val<std::_Simple_types<void *>>>(v13);
    v7 = std::_Unchecked<std::_Vector_val<std::_Simple_types<void *>>>(v11);
    v1 = std::_Unchecked<std::_Vector_val<std::_Simple_types<void *>>>(v9);
    sub_1802AF290(v1, v7, v6);
  }
  v2 = sub_1802AF960(v11, v13);
  sub_1802AF8D0((__int64)va, v2);
  *a1 = v9;
  return a1;
}
