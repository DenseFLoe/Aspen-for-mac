char *__cdecl strrchr(const char *Str, int Ch)
{
  char *v2; // edi
  __m128i v3; // xmm3
  int v4; // eax
  __m128i *v5; // edi
  char *v6; // edx
  __m128i v7; // xmm1
  int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  char *v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  char *result; // eax
  __m128i v15; // xmm0
  bool v16; // zf
  char *v17; // ecx
  __m128i *v18; // eax
  unsigned int i; // edi
  __m128i v20; // xmm0
  unsigned int v21; // edx
  unsigned int v22; // ecx
  const char *v23; // edi
  char *v24; // edi

  if ( __isa_available != 0 )
  {
    v2 = (char *)Str;
    if ( (unsigned int)__isa_available > 1 )
    {
      if ( (_BYTE)Ch != 0 )
      {
        result = nullptr;
        if ( ((unsigned __int8)Str & 0xF) != 0 )
        {
          while ( 1 )
          {
            if ( (unsigned __int8)*v2 == (unsigned __int8)Ch )
              result = v2;
            if ( *v2 == 0 )
              break;
            if ( ((unsigned __int8)++v2 & 0xF) == 0 )
              goto strrchr_sttni_aligned;
          }
        }
        else
        {
strrchr_sttni_aligned:
          v15 = _mm_cvtsi32_si128((unsigned __int8)Ch);
          do
          {
            v2 += 16;
            v16 = _mm_cmpistrz(v15, *((__m128i *)v2 - 1), 64);
            v17 = &v2[_mm_cmpistri(v15, *((__m128i *)v2 - 1), 64) - 16];
            if ( _mm_cmpistrc(v15, *((__m128i *)v2 - 1), 64) )
              result = v17;
          }
          while ( !v16 );
        }
      }
      else
      {
        v18 = (__m128i *)((unsigned int)Str & 0xFFFFFFF0);
        for ( i = (-1 << ((unsigned __int8)Str & 0xF))
                & _mm_movemask_epi8(_mm_cmpeq_epi8((__m128i)0LL, *(__m128i *)((unsigned int)Str & 0xFFFFFFF0)));
              i == 0;
              i = _mm_movemask_epi8(v20) )
        {
          v20 = _mm_cmpeq_epi8((__m128i)0LL, v18[1]);
          ++v18;
        }
        _BitScanForward(&v21, i);
        return &v18->m128i_i8[v21];
      }
    }
    else
    {
      v3.m128i_i64[0] = _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int8)Ch | ((unsigned __int8)Ch << 8)), 0).m128i_u64[0];
      v3.m128i_i64[1] = v3.m128i_i64[0];
      v4 = -1 << ((unsigned __int8)Str & 0xF);
      v5 = (__m128i *)&Str[-((unsigned __int8)Str & 0xF)];
      v6 = nullptr;
      while ( 1 )
      {
        v7 = _mm_cmpeq_epi8(*v5, v3);
        v8 = v4 & _mm_movemask_epi8(_mm_cmpeq_epi8((__m128i)0LL, *v5));
        if ( v8 != 0 )
          break;
        v9 = v4 & _mm_movemask_epi8(v7);
        _BitScanReverse(&v10, v9);
        v11 = &v5->m128i_i8[v10];
        if ( v9 != 0 )
          v6 = v11;
        v4 = -1;
        ++v5;
      }
      v12 = v4 & _mm_movemask_epi8(v7) & (((-2 * v8) & (2 * v8)) - 1);
      _BitScanReverse(&v13, v12);
      result = &v5->m128i_i8[v13];
      if ( v12 == 0 )
        return v6;
    }
  }
  else
  {
    v22 = strlen(Str) + 1;
    v23 = &Str[v22 - 1];
    do
    {
      if ( v22 == 0 )
        break;
      v16 = *v23-- == (unsigned __int8)Ch;
      --v22;
    }
    while ( !v16 );
    v24 = (char *)(v23 + 1);
    if ( *v24 == (_BYTE)Ch )
      return v24;
    else
      return nullptr;
  }
  return result;
}
