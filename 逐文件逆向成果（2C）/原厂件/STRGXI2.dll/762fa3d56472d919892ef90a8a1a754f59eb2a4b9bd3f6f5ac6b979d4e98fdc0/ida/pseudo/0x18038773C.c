__int64 __fastcall cftoe_l(_QWORD *a1, _BYTE *a2, unsigned __int64 a3, int a4, int a5, __m128i *a6)
{
  __int64 result; // rax
  _DWORD v10[6]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v11[24]; // [rsp+58h] [rbp-50h] BYREF

  fltout2(*a1, v10, v11, 22);
  if ( a2 != nullptr && a3 != 0 )
  {
    result = fptostr(&a2[(v10[0] == 45) + (a4 > 0)]);
    if ( (_DWORD)result != 0 )
      *a2 = 0;
    else
      return cftoe2_l(a2, a3, a4, a5, (__int64)v10, 0, a6);
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  return result;
}
