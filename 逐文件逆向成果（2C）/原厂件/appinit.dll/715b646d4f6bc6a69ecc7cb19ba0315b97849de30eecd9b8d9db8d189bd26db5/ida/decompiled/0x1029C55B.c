wchar_t *__cdecl wcsstr(const wchar_t *Str, const wchar_t *SubStr)
{
  __m128i *v2; // edi
  wchar_t v3; // cx
  wchar_t v4; // dx
  __m128i inserted; // xmm0
  wchar_t v7; // dx
  int i; // ecx
  __m128i *v9; // edx
  unsigned __int8 v10; // cf
  __m128i *v11; // ecx
  __m128i *j; // edi
  unsigned __int8 v13; // sf
  unsigned int v14; // eax
  __m128i *v15; // ecx
  __m128i v16; // xmm4
  unsigned int v17; // eax
  __m128i *k; // edx
  unsigned int v19; // eax
  unsigned int v20; // eax
  int v21; // eax
  int v22; // ecx
  int v23; // [esp-8h] [ebp-14h]

  v2 = (__m128i *)SubStr;
  v3 = *SubStr;
  v4 = *SubStr;
  if ( *SubStr == 0 )
    return (wchar_t *)Str;
  if ( __isa_available > 1 )
  {
    if ( ((unsigned __int16)SubStr & 0xFFFu) > 0xFF0 )
    {
      v7 = *SubStr;
      inserted = 0;
      for ( i = 8; i != 0; --i )
      {
        inserted = _mm_insert_epi16(_mm_srli_si128(inserted, 2), v7, 7);
        if ( v7 != 0 )
        {
          v2 = (__m128i *)((char *)v2 + 2);
          v7 = v2->m128i_i16[0];
        }
      }
      v3 = *SubStr;
    }
    else
    {
      inserted = *(__m128i *)SubStr;
    }
    v9 = (__m128i *)Str;
    while ( 1 )
    {
      if ( ((unsigned __int16)v9 & 0xFFFu) > 0xFF0 )
      {
        if ( v9->m128i_i16[0] == 0 )
          return nullptr;
        if ( v9->m128i_i16[0] == v3 )
          goto LABEL_18;
        v9 = (__m128i *)((char *)v9 + 2);
      }
      else
      {
        v10 = _mm_cmpistrc(inserted, *v9, 13);
        if ( !(v10 | _mm_cmpistrz(inserted, *v9, 13)) )
        {
          ++v9;
          goto LABEL_15;
        }
        if ( !v10 )
          return nullptr;
        v9 = (__m128i *)((char *)v9 + 2 * _mm_cmpistri(inserted, *v9, 13));
LABEL_18:
        v11 = (__m128i *)SubStr;
        for ( j = v9; ; j = (__m128i *)((char *)j + 2) )
        {
          while ( ((unsigned __int16)j & 0xFFFu) <= 0xFF0 && ((unsigned __int16)v11 & 0xFFFu) <= 0xFF0 )
          {
            v13 = _mm_cmpistrs(*v11, *j, 13);
            if ( !_mm_cmpistro(*v11, *j, 13) )
              goto LABEL_30;
            if ( v13 )
              return (wchar_t *)v9;
            ++j;
            ++v11;
          }
          if ( v11->m128i_i16[0] == 0 )
            return (wchar_t *)v9;
          if ( j->m128i_i16[0] != v11->m128i_i16[0] )
            break;
          v11 = (__m128i *)((char *)v11 + 2);
        }
LABEL_30:
        v9 = (__m128i *)((char *)v9 + 2);
LABEL_15:
        v3 = *SubStr;
      }
    }
  }
  if ( __isa_available == 1 )
  {
    v14 = v3;
    v15 = (__m128i *)Str;
    v16 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(v14), 0), 0);
    while ( 1 )
    {
      if ( ((unsigned __int16)v15 & 0xFFFu) > 0xFF0 )
        goto LABEL_38;
      v17 = _mm_movemask_epi8(_mm_or_si128(_mm_cmpeq_epi16((__m128i)0LL, *v15), _mm_cmpeq_epi16(*v15, v16)));
      if ( v17 != 0 )
      {
        _BitScanForward(&v17, v17);
        v15 = (__m128i *)((char *)v15 + 2 * (v17 >> 1));
LABEL_38:
        if ( v15->m128i_i16[0] == 0 )
          return nullptr;
        if ( v4 == v15->m128i_i16[0] )
        {
          for ( k = v15; ; k = (__m128i *)((char *)k + 2) )
          {
            while ( 2 )
            {
              if ( ((unsigned __int16)v2 & 0xFFFu) <= 0xFF0 && ((unsigned __int16)k & 0xFFFu) <= 0xFF0 )
              {
                v19 = _mm_movemask_epi8(
                        _mm_or_si128(
                          _mm_cmpeq_epi16(_mm_cmpeq_epi16(*k, *v2), (__m128i)0LL),
                          _mm_cmpeq_epi16((__m128i)0LL, *v2)));
                if ( v19 == 0 )
                {
                  ++k;
                  ++v2;
                  continue;
                }
                _BitScanForward(&v19, v19);
                v20 = v19 & 0xFFFFFFFE;
                k = (__m128i *)((char *)k + v20);
                v2 = (__m128i *)((char *)v2 + v20);
              }
              break;
            }
            if ( v2->m128i_i16[0] == 0 )
              return (wchar_t *)v15;
            if ( k->m128i_i16[0] != v2->m128i_i16[0] )
            {
              v2 = (__m128i *)SubStr;
              v4 = *SubStr;
              break;
            }
            v2 = (__m128i *)((char *)v2 + 2);
          }
        }
        v15 = (__m128i *)((char *)v15 + 2);
      }
      else
      {
        ++v15;
      }
    }
  }
  v9 = (__m128i *)Str;
  if ( *Str != 0 )
  {
    v21 = (char *)Str - (char *)SubStr;
    v23 = (char *)Str - (char *)SubStr;
    while ( 1 )
    {
      if ( v2->m128i_i16[0] == 0 )
        return (wchar_t *)v9;
      v22 = *(unsigned __int16 *)((char *)v2->m128i_u16 + v21) - v2->m128i_u16[0];
      v21 = v23;
      if ( v22 == 0 )
      {
        v2 = (__m128i *)((char *)v2 + 2);
        if ( *(__int16 *)((char *)v2->m128i_i16 + v23) != 0 )
          continue;
      }
      if ( v2->m128i_i16[0] == 0 )
        return (wchar_t *)v9;
      v2 = (__m128i *)SubStr;
      v9 = (__m128i *)((char *)v9 + 2);
      v21 = v23 + 2;
      v23 += 2;
      if ( v9->m128i_i16[0] == 0 )
        break;
    }
  }
  return nullptr;
}
