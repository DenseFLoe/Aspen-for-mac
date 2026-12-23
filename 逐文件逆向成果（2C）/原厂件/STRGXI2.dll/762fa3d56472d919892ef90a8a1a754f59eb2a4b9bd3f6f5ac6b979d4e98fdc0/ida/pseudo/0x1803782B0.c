wchar_t *__cdecl wcschr(const wchar_t *Str, wchar_t Ch)
{
  __m128i v2; // xmm2
  wchar_t *v4; // r9
  __m128i v5; // xmm3
  unsigned int v6; // eax
  unsigned int v7; // ecx
  wchar_t *v8; // r8
  __m128i v10; // [rsp+0h] [rbp-18h]

  v2 = v10;
  v4 = nullptr;
  v5 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(Ch), 0), 0);
  while ( 1 )
  {
    while ( ((unsigned __int16)Str & 0xFFFu) > 0xFF0uLL )
    {
      if ( *Str == Ch )
        return (wchar_t *)Str;
      if ( *Str == 0 )
        return nullptr;
      ++Str;
    }
    v2 = _mm_or_si128(_mm_cmpeq_epi16(_mm_xor_si128(v2, v2), *(__m128i *)Str), _mm_cmpeq_epi16(*(__m128i *)Str, v5));
    v6 = _mm_movemask_epi8(v2);
    if ( v6 != 0 )
      break;
    Str += 8;
  }
  _BitScanForward(&v7, v6);
  v8 = (wchar_t *)((char *)Str + v7);
  if ( *v8 == Ch )
    return v8;
  return v4;
}
