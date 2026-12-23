__int64 __fastcall cftog_l(_QWORD *a1, char *a2, unsigned __int64 a3, int a4, int a5, __m128i *a6)
{
  __int64 result; // rax
  int v10; // r14d
  char *v11; // rbx
  int v12; // eax
  char v13; // al
  int v14; // [rsp+40h] [rbp-68h] BYREF
  int v15; // [rsp+44h] [rbp-64h]
  char v16[24]; // [rsp+58h] [rbp-50h] BYREF

  fltout2(*a1, &v14, v16, 22);
  if ( a2 != nullptr && a3 != 0 )
  {
    v10 = v15 - 1;
    v11 = &a2[v14 == 45];
    result = fptostr(v11);
    if ( (_DWORD)result != 0 )
    {
      *a2 = 0;
    }
    else
    {
      v12 = v15 - 1;
      if ( v15 - 1 < -4 || v12 >= a4 )
      {
        return cftoe2_l(a2, a3, a4, a5, (__int64)&v14, 1, a6);
      }
      else
      {
        if ( v10 < v12 )
        {
          do
            v13 = *v11++;
          while ( v13 != 0 );
          *(v11 - 2) = 0;
        }
        return cftof2_l(a2, a3, a4, &v14, 1, a6);
      }
    }
  }
  else
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 22;
  }
  return result;
}
