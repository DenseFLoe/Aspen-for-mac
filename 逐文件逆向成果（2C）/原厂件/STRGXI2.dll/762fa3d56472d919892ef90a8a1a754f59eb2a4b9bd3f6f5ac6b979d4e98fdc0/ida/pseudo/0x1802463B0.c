_QWORD *sub_1802463B0(_QWORD *a1, ...)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v4; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  va_list va; // [rsp+48h] [rbp+10h]
  __int64 v8; // [rsp+50h] [rbp+18h]
  __int64 v9; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a1);
  va_start(va, a1);
  v6 = va_arg(va1, _QWORD);
  v8 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, _QWORD);
  v4 = std::_Unchecked<std::_Vector_val<std::_Simple_types<void *>>>(v8);
  v1 = std::_Unchecked<std::_Vector_val<std::_Simple_types<void *>>>(v6);
  v2 = sub_180244920(v1, v4, v9);
  *a1 = *(_QWORD *)sub_180244C40((__int64)va, v2);
  return a1;
}
