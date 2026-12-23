__m128i *__fastcall sub_18036A8D4(__int64 a1, __m128i *a2, __m128i *a3, __int64 a4, int a5, _DWORD *a6, __int64 a7)
{
  int v9; // ecx

  v9 = sub_1802D8820((__int64)a3, a4, 0, *(char **)(a1 + 24));
  if ( v9 >= 0 )
    *(_DWORD *)(a7 + 16) = v9 >> 1;
  else
    *a6 |= 2u;
  *a2 = *a3;
  return a2;
}
