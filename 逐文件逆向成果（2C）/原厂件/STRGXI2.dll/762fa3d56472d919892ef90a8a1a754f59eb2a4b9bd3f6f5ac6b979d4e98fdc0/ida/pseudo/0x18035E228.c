// Microsoft VisualC v7/14 64bit runtime
__m128i *__fastcall unknown_libname_1004(
        std::num_get<wchar_t, class std::istreambuf_iterator<wchar_t>> *a1,
        __m128i *a2,
        std::istreambuf_iterator<wchar_t> *a3,
        std::istreambuf_iterator<wchar_t> *a4,
        std::ios_base *a5,
        _DWORD *a6,
        double *a7)
{
  unsigned int v10; // eax
  double v11; // xmm0_8
  double v12; // xmm6_8
  int v14; // [rsp+38h] [rbp-61h] BYREF
  int v15; // [rsp+3Ch] [rbp-5Dh] BYREF
  char *v16; // [rsp+40h] [rbp-59h] BYREF
  char v17[64]; // [rsp+48h] [rbp-51h] BYREF

  v14 = 0;
  v15 = 0;
  v10 = std::num_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getffld(a1, v17, a3, a4, a5, &v15);
  v11 = unknown_libname_848((__int64)v17, (int)&v16, v10, &v14);
  v12 = v11;
  if ( v15 != 0 )
    v12 = ldexp(v11, 4 * v15);
  if ( (unsigned __int8)unknown_libname_1054(a3, a4) != 0 )
    *a6 |= 1u;
  if ( v16 == v17 || v14 != 0 )
    *a6 |= 2u;
  else
    *a7 = v12;
  *a2 = *(__m128i *)a3;
  return a2;
}
