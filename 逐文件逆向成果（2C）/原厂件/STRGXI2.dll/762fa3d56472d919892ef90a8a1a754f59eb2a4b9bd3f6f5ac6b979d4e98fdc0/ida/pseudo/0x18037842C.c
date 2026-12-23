wchar_t *__cdecl wcsrchr(const wchar_t *Str, wchar_t Ch)
{
  __m128i *v3; // r8
  wchar_t *v5; // rcx
  __int16 v6; // ax
  wchar_t *v8; // rdx
  __m128i v9; // xmm1
  int v10; // ecx
  __m128i v11; // xmm1
  unsigned __int8 v12; // zf
  int v13; // ecx

  v3 = (__m128i *)Str;
  if ( dword_1804D720C >= 2 )
  {
    v8 = nullptr;
    while ( (((_BYTE)v3 + 1) & 0xE) != 0 )
    {
      if ( v3->m128i_i16[0] == Ch )
        v8 = (wchar_t *)v3;
      if ( v3->m128i_i16[0] == 0 )
        return v8;
      v3 = (__m128i *)((char *)v3 + 2);
    }
    if ( Ch != 0 )
    {
      v11 = _mm_cvtsi32_si128(Ch);
      while ( 1 )
      {
        v13 = _mm_cmpistri(v11, *v3, 65);
        v12 = _mm_cmpistrz(v11, *v3, 65);
        if ( _mm_cmpistrc(v11, *v3, 65) )
          v8 = (wchar_t *)v3 + v13;
        if ( v12 )
          break;
        ++v3;
      }
      return v8;
    }
    v9 = _mm_cvtsi32_si128(0xFFFF0001);
    while ( 1 )
    {
      v10 = _mm_cmpistri(v9, *v3, 21);
      if ( _mm_cmpistrz(v9, *v3, 21) )
        break;
      ++v3;
    }
    return (wchar_t *)v3 + v10;
  }
  else
  {
    v5 = nullptr;
    do
    {
      v6 = v3->m128i_i16[0];
      v3 = (__m128i *)((char *)v3 + 2);
    }
    while ( v6 != 0 );
    do
      v3 = (__m128i *)((char *)v3 - 2);
    while ( v3 != (__m128i *)Str && v3->m128i_i16[0] != Ch );
    if ( v3->m128i_i16[0] == Ch )
      return (wchar_t *)v3;
    return v5;
  }
}
