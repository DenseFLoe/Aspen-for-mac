__int64 std::_Uninitialized_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>,void * *,std::_Wrap_alloc<std::allocator<void *>>>(
        __int64 a1,
        __int64 a2,
        ...)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v5; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h]
  __int64 v11; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, _QWORD);
  v5 = unknown_libname_112(v9);
  v6 = std::_Unchecked<std::_Vector_val<std::_Simple_types<void *>>>(a2);
  v2 = std::_Unchecked<std::_Vector_val<std::_Simple_types<void *>>>(a1);
  v3 = sub_180244F70(v2, v6, v5, v11);
  return *unknown_libname_109((__int64 *)va, v3);
}
