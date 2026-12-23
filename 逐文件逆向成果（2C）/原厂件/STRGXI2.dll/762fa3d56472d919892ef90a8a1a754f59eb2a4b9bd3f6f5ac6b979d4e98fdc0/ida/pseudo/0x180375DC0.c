char *__cdecl strrchr(const char *Str, int Ch)
{
  char *v2; // r8
  __m128i *v3; // r9
  __m128i *v4; // rdx
  unsigned int j; // eax
  __m128i *v7; // r10
  int v8; // r9d
  __m128i v9; // xmm3
  unsigned int v10; // edx
  int i; // ecx
  unsigned int v12; // ecx
  char *v13; // rcx
  unsigned int v14; // edx
  unsigned int v15; // ecx
  char *v16; // rcx
  __m128i v17; // xmm0
  unsigned __int8 v18; // zf
  int v19; // ecx

  v2 = nullptr;
  v3 = (__m128i *)Str;
  if ( Ch != 0 )
  {
    if ( dword_1804D720C >= 2 )
    {
      if ( ((unsigned __int8)Str & 0xF) != 0 )
      {
        while ( 1 )
        {
          if ( v3->m128i_i8[0] == Ch )
            v2 = (char *)v3;
          if ( v3->m128i_i8[0] == 0 )
            break;
          v3 = (__m128i *)((char *)v3 + 1);
          if ( ((unsigned __int8)v3 & 0xF) == 0 )
            goto LABEL_18;
        }
      }
      else
      {
LABEL_18:
        v17 = _mm_cvtsi32_si128((unsigned __int8)Ch);
        while ( 1 )
        {
          v19 = _mm_cmpistri(v17, *v3, 64);
          v18 = _mm_cmpistrz(v17, *v3, 64);
          if ( _mm_cmpistrc(v17, *v3, 64) )
          {
            v2 = &v3->m128i_i8[v19];
            v18 = _mm_cmpistrz(v17, *v3, 64);
          }
          if ( v18 )
            break;
          ++v3;
        }
      }
    }
    else
    {
      v7 = (__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL);
      v8 = -1 << ((unsigned __int8)Str & 0xF);
      v9 = _mm_shuffle_epi32(
             _mm_shufflelo_epi16(_mm_cvtsi32_si128((unsigned __int8)Ch | ((unsigned __int8)Ch << 8)), 0),
             0);
      v10 = v8 & _mm_movemask_epi8(_mm_cmpeq_epi8(v9, *(__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL)));
      for ( i = v8
              & _mm_movemask_epi8(_mm_cmpeq_epi8((__m128i)0LL, *(__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL)));
            i == 0;
            v10 = _mm_movemask_epi8(_mm_cmpeq_epi8(v9, *v7)) )
      {
        _BitScanReverse(&v12, v10);
        v13 = &v7->m128i_i8[v12];
        if ( v10 != 0 )
          v2 = v13;
        i = _mm_movemask_epi8(_mm_cmpeq_epi8((__m128i)0LL, *++v7));
      }
      v14 = ((i & -i) - 1) & v10;
      _BitScanReverse(&v15, v14);
      v16 = &v7->m128i_i8[v15];
      if ( v14 != 0 )
        return v16;
    }
    return v2;
  }
  else
  {
    v4 = (__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL);
    for ( j = (-1 << ((unsigned __int8)Str & 0xF))
            & _mm_movemask_epi8(_mm_cmpeq_epi8(*(__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL), (__m128i)0LL));
          j == 0;
          j = _mm_movemask_epi8(_mm_cmpeq_epi8(*v4, (__m128i)0LL)) )
    {
      ++v4;
    }
    _BitScanForward(&j, j);
    return &v4->m128i_i8[j];
  }
}
