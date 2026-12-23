int __stdcall sub_10296A70(int a1, int *a2)
{
  unsigned __int64 v2; // rdi
  double X; // xmm1_8
  unsigned int v4; // eax
  unsigned int v5; // ecx
  __m128i v6; // xmm4
  __m128i v7; // xmm3
  int v8; // edx
  unsigned int v9; // eax
  char *v10; // edi
  unsigned int v11; // esi
  bool v12; // zf
  char v13; // cl
  long double v15; // [esp-Ch] [ebp-60h]
  unsigned int v16; // [esp+18h] [ebp-3Ch]
  char v17[8]; // [esp+1Ch] [ebp-38h] BYREF
  double v18; // [esp+24h] [ebp-30h]
  unsigned int v19; // [esp+2Ch] [ebp-28h]
  unsigned int v20; // [esp+30h] [ebp-24h] BYREF
  char Buffer[16]; // [esp+34h] [ebp-20h] BYREF
  __int64 v22; // [esp+44h] [ebp-10h]
  __int16 v23; // [esp+4Ch] [ebp-8h]

  LODWORD(v2) = a2;
  X = *(double *)(a1 + 24);
  v18 = X;
  v22 = 0;
  v23 = 0;
  *(double *)v17 = 0.0;
  *(_OWORD *)Buffer = 0;
  if ( a2 == nullptr )
    return 0;
  if ( isnan(X) || _dclass(X) == 1 )
  {
    v20 = sub_1020DAB0((int)Buffer, "null");
    HIDWORD(v2) = v20;
  }
  else
  {
    HIDWORD(v2) = sub_1020DAB0((int)Buffer, "%1.15g", v18);
    LODWORD(v15) = v17;
    v20 = HIDWORD(v2);
    if ( sub_1021FEA0(Buffer, "%lg", v15) != 1
      || fmax(fabs(*(double *)v17), fabs(v18)) * 2.220446049250313e-16 < fabs(*(double *)v17 - v18) )
    {
      HIDWORD(v2) = sub_1020DAB0((int)Buffer, "%1.17g", v18);
      v20 = HIDWORD(v2);
    }
  }
  if ( HIDWORD(v2) > 0x19 )
    return 0;
  v4 = sub_10295DA0(a2, (v2 + 0x100000000LL) >> 32);
  v5 = v4;
  HIDWORD(v18) = v4;
  if ( v4 == 0 )
    return 0;
  LODWORD(v2) = 0;
  if ( HIDWORD(v2) != 0 )
  {
    if ( HIDWORD(v2) < 0x10
      || v4 <= (unsigned int)&Buffer[HIDWORD(v2) - 1] && HIDWORD(v2) + v4 - 1 >= (unsigned int)Buffer )
    {
      goto LABEL_17;
    }
    v19 = BYTE4(v2) & 0x10;
    do
    {
      v6 = *(__m128i *)&Buffer[v4 - v5];
      LODWORD(v2) = v2 + 16;
      v4 += 16;
      v7 = _mm_cmpeq_epi8(v6, (__m128i)xmmword_102DD6C0);
      *(__m128i *)(v4 - 16) = _mm_or_si128(
                                _mm_and_si128(
                                  _mm_or_si128(
                                    _mm_and_si128(v7, (__m128i)xmmword_102DD6C0),
                                    _mm_andnot_si128(v7, *(__m128i *)(v4 - 16))),
                                  v7),
                                _mm_andnot_si128(v7, v6));
    }
    while ( (unsigned int)v2 < v19 );
    HIDWORD(v2) = v20;
    if ( (unsigned int)v2 < v20 )
    {
LABEL_17:
      v16 = HIDWORD(v2);
      v8 = v2 + v5;
      *(_DWORD *)&v17[4] = &Buffer[-v5];
      v9 = HIDWORD(v2) - v2;
      v10 = &Buffer[-v5];
      v19 = v9;
      v11 = v9;
      do
      {
        v12 = v10[v8] == 46;
        v13 = v10[v8++];
        if ( v12 )
          v13 = 46;
        *(_BYTE *)(v8 - 1) = v13;
        --v11;
      }
      while ( v11 != 0 );
      v2 = __PAIR64__(v20, v16);
      v5 = HIDWORD(v18);
    }
  }
  *(_BYTE *)(v2 + v5) = 0;
  a2[2] += HIDWORD(v2);
  return 1;
}
