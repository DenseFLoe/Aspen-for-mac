// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18028B750(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdx
  VARIANTARG v4; // [rsp+28h] [rbp-20h] BYREF

  *a1 = 0;
  if ( *(_WORD *)a2 == 8 )
  {
    sub_18028C030(a1, *(_QWORD *)(a2 + 8));
  }
  else
  {
    unknown_libname_168(&v4);
    LOWORD(v2) = 8;
    sub_18028C950(&v4, v2, a2);
    sub_18028C030(a1, v4.llVal);
    sub_180249290(&v4);
  }
  return a1;
}
