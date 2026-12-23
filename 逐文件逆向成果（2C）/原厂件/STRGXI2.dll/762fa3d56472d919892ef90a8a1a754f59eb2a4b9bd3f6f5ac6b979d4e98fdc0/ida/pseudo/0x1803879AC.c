__int64 __fastcall cftof_l(_QWORD *a1, char *a2, __int64 a3, int a4, __m128i *a5)
{
  __int64 result; // rax
  int v9; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v10[24]; // [rsp+48h] [rbp-50h] BYREF

  fltout2(*a1, &v9, v10, 22);
  if ( a2 != nullptr && a3 != 0 )
  {
    result = fptostr(&a2[v9 == 45]);
    if ( (_DWORD)result != 0 )
      *a2 = 0;
    else
      return cftof2_l(a2, a3, a4, &v9, 0, a5);
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  return result;
}
