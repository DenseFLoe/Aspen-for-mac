_QWORD *sub_1802D76A0(_QWORD *a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-18h]
  __int64 v7; // [rsp+28h] [rbp-10h]
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  v6 = std::_Unchecked<std::_Vector_val<std::_Simple_types<void *>>>(v11);
  v7 = std::_Unchecked<std::_Vector_val<std::_Simple_types<void *>>>(a3);
  v3 = std::_Unchecked<std::_Vector_val<std::_Simple_types<void *>>>(a2);
  v4 = sub_1802D70F0(v3, v7, v6);
  *a1 = *(_QWORD *)sub_180244C10((__int64)va, v4);
  return a1;
}
