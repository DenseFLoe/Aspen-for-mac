char *__cdecl strstr(const char *Str, const char *SubStr)
{
  __m128i v2; // xmm0
  __m128i *v3; // ecx
  char *result; // eax
  int v5; // ebx
  __m128i v6; // xmm3
  int v7; // edi
  int v8; // ebx
  char v9; // dl
  unsigned int v10; // ebx
  char v11; // bl
  __m128i *v12; // edx
  unsigned int j; // ecx
  unsigned int v14; // ebx
  int v15; // ebx
  int v16; // esi
  char v17; // dl
  unsigned __int8 v18; // cf
  int v19; // ecx
  __m128i *v20; // edx
  __m128i *i; // esi
  __m128i v22; // xmm1
  unsigned __int8 v23; // sf
  char v24; // dl
  const char *v25; // edi
  char v26; // dh
  const char *v27; // ecx
  char *v28; // esi
  char v29; // al
  char v30; // ah
  char v31; // al
  char v32; // al

  v3 = (__m128i *)SubStr;
  result = (char *)Str;
  if ( __isa_available != 0 )
  {
    if ( (unsigned int)__isa_available > 1 )
    {
      if ( *SubStr != 0 )
      {
        if ( ((unsigned __int16)SubStr & 0xFFFu) > 0xFF0 )
        {
          v15 = 15;
LABEL_31:
          v16 = v3->m128i_u8[0];
          v3 = (__m128i *)((char *)v3 + 1);
          while ( 1 )
          {
            v2 = _mm_srli_si128(_mm_insert_epi8(v2, v16, 15), 1);
            if ( --v15 == 0 )
              break;
            if ( v16 != 0 )
              goto LABEL_31;
          }
        }
        else
        {
          v2 = *(__m128i *)SubStr;
        }
        while ( 2 )
        {
          v17 = _mm_cvtsi128_si32(v2);
          do
          {
            while ( ((unsigned __int16)result & 0xFFFu) > 0xFF0 )
            {
              if ( *result == 0 )
                return nullptr;
              if ( v17 == *result )
                goto LABEL_44;
              ++result;
            }
            result += 16;
            v19 = _mm_cmpistri(v2, *((__m128i *)result - 1), 12);
            v18 = _mm_cmpistrc(v2, *((__m128i *)result - 1), 12);
          }
          while ( !(v18 | _mm_cmpistrz(v2, *((__m128i *)result - 1), 12)) );
          if ( v18 )
          {
            result = &result[v19 - 16];
LABEL_44:
            v20 = (__m128i *)SubStr;
            for ( i = (__m128i *)result; ; i = (__m128i *)((char *)i + 1) )
            {
              while ( ((unsigned __int16)i & 0xFFFu) <= 0xFF0 && ((unsigned __int16)v20 & 0xFFFu) <= 0xFF0 )
              {
                v22 = *v20;
                ++i;
                ++v20;
                v23 = _mm_cmpistrs(v22, i[-1], 12);
                if ( !_mm_cmpistro(v22, i[-1], 12) )
                  goto LABEL_35;
                if ( v23 )
                  return result;
              }
              if ( v20->m128i_i8[0] == 0 )
                return result;
              if ( v20->m128i_i8[0] != i->m128i_i8[0] )
                break;
              v20 = (__m128i *)((char *)v20 + 1);
            }
LABEL_35:
            ++result;
            continue;
          }
          return nullptr;
        }
      }
    }
    else
    {
      v5 = *(unsigned __int8 *)SubStr;
      if ( (v5 | (v5 << 8)) != 0 )
      {
        v6.m128i_i64[0] = _mm_shufflelo_epi16(_mm_cvtsi32_si128(v5 | (unsigned int)(v5 << 8)), 0).m128i_u64[0];
        v6.m128i_i64[1] = v6.m128i_i64[0];
        v7 = -1;
        do
        {
          v8 = v3->m128i_u8[0];
          v3 = (__m128i *)((char *)v3 + 1);
          if ( v8 == 0 )
            goto LABEL_9;
        }
        while ( ((unsigned __int8)v3 & 0xF) != 0 );
        if ( _mm_movemask_epi8(_mm_cmpeq_epi8(*v3, (__m128i)0LL)) == 0 )
          v7 = 15;
LABEL_9:
        v9 = _mm_cvtsi128_si32(v6);
        while ( 1 )
        {
          while ( ((unsigned __int16)result & 0xFFFu) > 0xFF0 )
          {
LABEL_13:
            v11 = *result;
            if ( *result == 0 )
              return nullptr;
            ++result;
            if ( v9 == v11 )
            {
              v12 = (__m128i *)result;
              for ( j = (unsigned int)(SubStr + 1); ; ++j )
              {
                while ( 2 )
                {
                  if ( (j & v7) == 0 && ((unsigned __int16)v12 & 0xFFFu) <= 0xFF0 )
                  {
                    v14 = _mm_movemask_epi8(
                            _mm_or_si128(
                              _mm_cmpeq_epi8(*(__m128i *)j, (__m128i)0LL),
                              _mm_cmpeq_epi8(_mm_cmpeq_epi8(*v12, *(__m128i *)j), (__m128i)0LL)));
                    if ( v14 == 0 )
                    {
                      ++v12;
                      j += 16;
                      continue;
                    }
                    _BitScanForward(&v14, v14);
                    v12 = (__m128i *)((char *)v12 + v14);
                    j += v14;
                  }
                  break;
                }
                if ( *(_BYTE *)j == 0 )
                  return --result;
                if ( *(_BYTE *)j != v12->m128i_i8[0] )
                  goto LABEL_9;
                v12 = (__m128i *)((char *)v12 + 1);
              }
            }
          }
          v10 = _mm_movemask_epi8(_mm_or_si128(_mm_cmpeq_epi8(*(__m128i *)result, v6), _mm_cmpeq_epi8((__m128i)0LL, *(__m128i *)result)));
          result += 16;
          if ( v10 != 0 )
          {
            _BitScanForward(&v10, v10);
            result = &result[v10 - 16];
            goto LABEL_13;
          }
        }
      }
    }
  }
  else
  {
    v24 = *SubStr;
    v25 = Str;
    if ( *SubStr != 0 )
    {
      v26 = SubStr[1];
      if ( v26 == 0 )
        JUMPOUT(0x1029C22E);
LABEL_55:
      v27 = SubStr;
      v28 = (char *)(v25 + 1);
      if ( *v25 == v24 )
        goto LABEL_61;
      if ( *v25 != 0 )
      {
        while ( 2 )
        {
          v29 = *v28++;
          while ( v29 == v24 )
          {
LABEL_61:
            v29 = *v28++;
            if ( v29 == v26 )
            {
              v25 = v28 - 1;
              while ( 1 )
              {
                v30 = v27[2];
                if ( v30 == 0 )
                  break;
                v31 = *v28;
                v28 += 2;
                if ( v31 != v30 )
                  goto LABEL_55;
                v32 = v27[3];
                if ( v32 == 0 )
                  break;
                v27 += 2;
                if ( v32 != *(v28 - 1) )
                  goto LABEL_55;
              }
              return (char *)(v25 - 1);
            }
          }
          if ( v29 != 0 )
            continue;
          break;
        }
      }
      return nullptr;
    }
  }
  return result;
}
