_OWORD *__fastcall sub_1802EE350(int a1, _OWORD *a2, _OWORD *a3, __int64 a4, __int64 a5, _DWORD *a6, float *a7)
{
  unsigned int v7; // eax
  float v8; // xmm0_4
  int v10; // [rsp+30h] [rbp-88h] BYREF
  float v11; // [rsp+34h] [rbp-84h]
  int v12[4]; // [rsp+38h] [rbp-80h] BYREF
  char *v13; // [rsp+48h] [rbp-70h] BYREF
  char v14[64]; // [rsp+50h] [rbp-68h] BYREF

  v12[0] = 0;
  v10 = 0;
  v7 = sub_1802EAB00(a1, v14, (__int64)a3, a4, a5, (__int64)&v10);
  v11 = Stofx(v14, &v13, v7, v12);
  if ( v10 != 0 )
  {
    v12[2] = 4 * v10;
    v8 = ldexp(v11, 4 * v10);
    v11 = v8;
  }
  if ( (unsigned __int8)sub_1802EF000(a3, a4) != 0 )
    *a6 |= 1u;
  if ( v13 == v14 || v12[0] != 0 )
    *a6 |= 2u;
  else
    *a7 = v11;
  *a2 = *a3;
  return a2;
}
