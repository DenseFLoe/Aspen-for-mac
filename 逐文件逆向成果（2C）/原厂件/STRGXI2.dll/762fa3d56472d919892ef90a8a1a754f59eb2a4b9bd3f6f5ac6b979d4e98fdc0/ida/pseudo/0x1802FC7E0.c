_QWORD *sub_1802FC7E0(__int64 *a1, _QWORD *a2, ...)
{
  __int64 v3; // [rsp+40h] [rbp-48h]
  _BYTE v4[24]; // [rsp+70h] [rbp-18h] BYREF
  __int64 v7; // [rsp+A0h] [rbp+18h] BYREF
  va_list va; // [rsp+A0h] [rbp+18h]
  __int64 v9; // [rsp+A8h] [rbp+20h]
  va_list va1; // [rsp+B0h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v7 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, _QWORD);
  if ( v7 == *(_QWORD *)*a1 && v9 == *a1 )
  {
    sub_180293480(a1);
    *a2 = *(_QWORD *)*a1;
    return a2;
  }
  else
  {
    while ( v7 != v9 )
    {
      v3 = v7;
      sub_18024A750((__int64 *)va);
      sub_1802FC990(a1, v4, v3);
    }
    *a2 = v7;
    return a2;
  }
}
