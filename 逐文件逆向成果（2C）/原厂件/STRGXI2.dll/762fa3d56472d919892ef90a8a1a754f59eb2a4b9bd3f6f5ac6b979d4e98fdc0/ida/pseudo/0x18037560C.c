char *__cdecl strstr(const char *Str, const char *SubStr)
{
  unsigned __int8 v2; // di
  __m128i *v4; // r8
  __m128i v6; // xmm3
  unsigned int v7; // eax
  __m128i *v8; // rdx
  __m128i *i; // r9
  unsigned int v10; // eax
  __m128i inserted; // xmm0
  const char *v12; // rcx
  __int64 v13; // r9
  char v14; // dl
  unsigned __int8 v15; // cf
  __m128i *v16; // rdx
  __m128i *j; // r9
  unsigned __int8 v18; // sf

  v2 = *SubStr;
  v4 = (__m128i *)Str;
  if ( *SubStr == 0 )
    return (char *)Str;
  if ( dword_1804D720C < 2 )
  {
    v6 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v2 | (v2 << 8)), 0), 0);
    while ( 1 )
    {
      if ( ((unsigned __int16)v4 & 0xFFFu) > 0xFF0uLL )
        goto LABEL_9;
      v7 = _mm_movemask_epi8(_mm_or_si128(_mm_cmpeq_epi8(*v4, (__m128i)0LL), _mm_cmpeq_epi8(*v4, v6)));
      if ( v7 != 0 )
      {
        _BitScanForward(&v7, v7);
        v4 = (__m128i *)((char *)v4 + v7);
LABEL_9:
        if ( v4->m128i_i8[0] == 0 )
          return nullptr;
        if ( v2 == v4->m128i_i8[0] )
        {
          v8 = v4;
          for ( i = (__m128i *)SubStr; ; i = (__m128i *)((char *)i + 1) )
          {
            while ( 2 )
            {
              if ( ((unsigned __int16)i & 0xFFFu) <= 0xFF0uLL && ((unsigned __int16)v8 & 0xFFFu) <= 0xFF0uLL )
              {
                v10 = _mm_movemask_epi8(
                        _mm_or_si128(
                          _mm_cmpeq_epi8(_mm_cmpeq_epi8(*v8, *i), (__m128i)0LL),
                          _mm_cmpeq_epi8(*i, (__m128i)0LL)));
                if ( v10 == 0 )
                {
                  ++v8;
                  ++i;
                  continue;
                }
                _BitScanForward(&v10, v10);
                v8 = (__m128i *)((char *)v8 + v10);
                i = (__m128i *)((char *)i + v10);
              }
              break;
            }
            if ( i->m128i_i8[0] == 0 )
              return v4->m128i_i8;
            if ( v8->m128i_i8[0] != i->m128i_i8[0] )
              break;
            v8 = (__m128i *)((char *)v8 + 1);
          }
        }
        v4 = (__m128i *)((char *)v4 + 1);
      }
      else
      {
        ++v4;
      }
    }
  }
  if ( ((unsigned __int16)SubStr & 0xFFFu) > 0xFF0uLL )
  {
    v12 = SubStr;
    inserted = 0;
    v13 = 16;
    v14 = *SubStr;
    do
    {
      inserted = _mm_insert_epi8(_mm_srli_si128(inserted, 1), v14, 15);
      if ( v14 != 0 )
        v14 = *++v12;
      --v13;
    }
    while ( v13 != 0 );
  }
  else
  {
    inserted = *(__m128i *)SubStr;
  }
  while ( 1 )
  {
    while ( ((unsigned __int16)v4 & 0xFFFu) > 0xFF0uLL )
    {
      if ( v4->m128i_i8[0] == 0 )
        return nullptr;
      if ( v4->m128i_i8[0] == v2 )
        goto LABEL_32;
LABEL_40:
      v4 = (__m128i *)((char *)v4 + 1);
    }
    v15 = _mm_cmpistrc(inserted, *v4, 12);
    if ( v15 | _mm_cmpistrz(inserted, *v4, 12) )
      break;
    ++v4;
  }
  if ( !v15 )
    return nullptr;
  v4 = (__m128i *)((char *)v4 + _mm_cmpistri(inserted, *v4, 12));
LABEL_32:
  v16 = v4;
  for ( j = (__m128i *)SubStr; ; ++j )
  {
    while ( ((unsigned __int16)v16 & 0xFFFu) > 0xFF0uLL || ((unsigned __int16)j & 0xFFFu) > 0xFF0uLL )
    {
      if ( j->m128i_i8[0] == 0 )
        return v4->m128i_i8;
      if ( v16->m128i_i8[0] != j->m128i_i8[0] )
        goto LABEL_40;
      v16 = (__m128i *)((char *)v16 + 1);
      j = (__m128i *)((char *)j + 1);
    }
    v18 = _mm_cmpistrs(*j, *v16, 12);
    if ( !_mm_cmpistro(*j, *v16, 12) )
      goto LABEL_40;
    if ( v18 )
      break;
    ++v16;
  }
  return v4->m128i_i8;
}
