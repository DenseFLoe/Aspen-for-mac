wchar_t *__cdecl wcsstr(const wchar_t *Str, const wchar_t *SubStr)
{
  wchar_t v2; // di
  __m128i *v4; // r8
  __m128i v6; // xmm3
  unsigned int v7; // eax
  unsigned int v8; // ecx
  __m128i *v9; // rdx
  __m128i *i; // r9
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  __m128i inserted; // xmm0
  const wchar_t *v14; // rcx
  __int64 v15; // r9
  wchar_t v16; // dx
  unsigned __int8 v17; // cf
  __m128i *v18; // rdx
  __m128i *j; // r9
  unsigned __int8 v20; // sf

  v2 = *SubStr;
  v4 = (__m128i *)Str;
  if ( *SubStr == 0 )
    return (wchar_t *)Str;
  if ( dword_1804D720C < 2 )
  {
    v6 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v2), 0), 0);
    while ( 1 )
    {
      if ( ((unsigned __int16)v4 & 0xFFFu) > 0xFF0uLL )
        goto LABEL_9;
      v7 = _mm_movemask_epi8(_mm_or_si128(_mm_cmpeq_epi16(*v4, (__m128i)0LL), _mm_cmpeq_epi16(*v4, v6)));
      if ( v7 != 0 )
      {
        _BitScanForward(&v8, v7);
        v4 = (__m128i *)((char *)v4 + 2 * ((unsigned __int64)v8 >> 1));
LABEL_9:
        if ( v4->m128i_i16[0] == 0 )
          return nullptr;
        if ( v2 == v4->m128i_i16[0] )
        {
          v9 = v4;
          for ( i = (__m128i *)SubStr; ; i = (__m128i *)((char *)i + 2) )
          {
            while ( 2 )
            {
              if ( ((unsigned __int16)i & 0xFFFu) <= 0xFF0uLL && ((unsigned __int16)v9 & 0xFFFu) <= 0xFF0uLL )
              {
                v11 = _mm_movemask_epi8(
                        _mm_or_si128(
                          _mm_cmpeq_epi16(_mm_cmpeq_epi16(*v9, *i), (__m128i)0LL),
                          _mm_cmpeq_epi16(*i, (__m128i)0LL)));
                if ( v11 == 0 )
                {
                  ++v9;
                  ++i;
                  continue;
                }
                _BitScanForward(&v11, v11);
                v12 = 2 * ((unsigned __int64)v11 >> 1);
                v9 = (__m128i *)((char *)v9 + v12);
                i = (__m128i *)((char *)i + v12);
              }
              break;
            }
            if ( i->m128i_i16[0] == 0 )
              return (wchar_t *)v4;
            if ( v9->m128i_i16[0] != i->m128i_i16[0] )
              break;
            v9 = (__m128i *)((char *)v9 + 2);
          }
        }
        v4 = (__m128i *)((char *)v4 + 2);
      }
      else
      {
        ++v4;
      }
    }
  }
  if ( ((unsigned __int16)SubStr & 0xFFFu) > 0xFF0uLL )
  {
    v14 = SubStr;
    inserted = 0;
    v15 = 8;
    v16 = *SubStr;
    do
    {
      inserted = _mm_insert_epi16(_mm_srli_si128(inserted, 2), v16, 7);
      if ( v16 != 0 )
        v16 = *++v14;
      --v15;
    }
    while ( v15 != 0 );
  }
  else
  {
    inserted = *(__m128i *)SubStr;
  }
  while ( 1 )
  {
    while ( ((unsigned __int16)v4 & 0xFFFu) > 0xFF0uLL )
    {
      if ( v4->m128i_i16[0] == 0 )
        return nullptr;
      if ( v4->m128i_i16[0] == v2 )
        goto LABEL_32;
LABEL_40:
      v4 = (__m128i *)((char *)v4 + 2);
    }
    v17 = _mm_cmpistrc(inserted, *v4, 13);
    if ( v17 | _mm_cmpistrz(inserted, *v4, 13) )
      break;
    ++v4;
  }
  if ( !v17 )
    return nullptr;
  v4 = (__m128i *)((char *)v4 + 2 * _mm_cmpistri(inserted, *v4, 13));
LABEL_32:
  v18 = v4;
  for ( j = (__m128i *)SubStr; ; ++j )
  {
    while ( ((unsigned __int16)v18 & 0xFFFu) > 0xFF0uLL || ((unsigned __int16)j & 0xFFFu) > 0xFF0uLL )
    {
      if ( j->m128i_i16[0] == 0 )
        return (wchar_t *)v4;
      if ( v18->m128i_i16[0] != j->m128i_i16[0] )
        goto LABEL_40;
      v18 = (__m128i *)((char *)v18 + 2);
      j = (__m128i *)((char *)j + 2);
    }
    v20 = _mm_cmpistrs(*j, *v18, 13);
    if ( !_mm_cmpistro(*j, *v18, 13) )
      goto LABEL_40;
    if ( v20 )
      break;
    ++v18;
  }
  return (wchar_t *)v4;
}
