char *__cdecl strchr(const char *Str, int Val)
{
  __m128i *v2; // r8
  char *v3; // r9
  unsigned int v4; // r10d
  __m128i v5; // xmm3
  unsigned int i; // edx
  char *v7; // rdx

  v2 = (__m128i *)((unsigned __int64)Str & 0xFFFFFFFFFFFFFFF0uLL);
  v3 = nullptr;
  v4 = (unsigned __int8)Val | ((unsigned __int8)Val << 8);
  v5 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v4), 0), 0);
  for ( i = (-1 << ((unsigned __int8)Str & 0xF))
          & _mm_movemask_epi8(_mm_or_si128(_mm_cmpeq_epi8(v5, *v2), _mm_cmpeq_epi8((__m128i)0LL, *v2)));
        i == 0;
        i = _mm_movemask_epi8(_mm_or_si128(_mm_cmpeq_epi8(v5, *v2), _mm_cmpeq_epi8((__m128i)0LL, *v2))) )
  {
    ++v2;
  }
  _BitScanForward(&i, i);
  v7 = &v2->m128i_i8[i];
  if ( *v7 == (_BYTE)v4 )
    return v7;
  return v3;
}
