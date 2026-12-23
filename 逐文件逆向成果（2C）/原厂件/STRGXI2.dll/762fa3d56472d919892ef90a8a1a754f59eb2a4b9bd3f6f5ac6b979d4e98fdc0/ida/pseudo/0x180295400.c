_QWORD *sub_180295400(_QWORD *a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rax
  __int64 *v4; // rax
  _QWORD *v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-10h] BYREF
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  v6 = unknown_libname_565(&v8, v13);
  v7 = std::_Unchecked<std::_Vector_val<std::_Simple_types<void *>>>(a3);
  v3 = std::_Unchecked<std::_Vector_val<std::_Simple_types<void *>>>(a2);
  v4 = (__int64 *)sub_1802951E0((__int64)v9, v3, v7, *v6);
  *a1 = *unknown_libname_564((__int64 *)va, *v4);
  return a1;
}
