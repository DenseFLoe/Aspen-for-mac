// Microsoft VisualC v7/14 64bit runtime
_OWORD *__fastcall unknown_libname_826(int a1, _OWORD *a2, _OWORD *a3, __int64 a4, __int64 a5, _DWORD *a6, double *a7)
{
  unsigned int v7; // eax
  int v9; // [rsp+30h] [rbp-78h] BYREF
  int v10; // [rsp+34h] [rbp-74h] BYREF
  double X; // [rsp+38h] [rbp-70h]
  char *v12; // [rsp+40h] [rbp-68h] BYREF
  char v13[64]; // [rsp+48h] [rbp-60h] BYREF

  v10 = 0;
  v9 = 0;
  v7 = sub_1802EAB00(a1, v13, (__int64)a3, a4, a5, (__int64)&v9);
  X = unknown_libname_847(v13, &v12, v7, &v10);
  if ( v9 != 0 )
    X = ldexp(X, 4 * v9);
  if ( (unsigned __int8)sub_1802EF000(a3, a4) != 0 )
    *a6 |= 1u;
  if ( v12 == v13 || v10 != 0 )
    *a6 |= 2u;
  else
    *a7 = X;
  *a2 = *a3;
  return a2;
}
