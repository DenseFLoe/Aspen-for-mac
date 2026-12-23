size_t __cdecl wcsnlen(const wchar_t *Source, size_t MaxCount)
{
  const wchar_t *v2; // ecx
  const wchar_t *v3; // esi
  const wchar_t *v4; // edx
  int v5; // ecx
  size_t v6; // edx
  const wchar_t *v7; // edi
  size_t v8; // ecx
  const wchar_t *v9; // edi
  const wchar_t *v11; // ecx
  const wchar_t *j; // ecx
  const wchar_t *v15; // edx
  size_t v16; // edx
  const wchar_t *v17; // edi
  __m128i *v18; // edi
  const wchar_t *v19; // ecx
  const wchar_t *i; // ecx
  const wchar_t *v21; // ecx
  const wchar_t *v22; // esi

  if ( __isa_available < 5 )
  {
    if ( __isa_available < 1 )
    {
      v21 = Source;
      v22 = &Source[MaxCount];
      if ( Source != v22 )
      {
        do
        {
          if ( *v21 == 0 )
            break;
          ++v21;
        }
        while ( v21 != v22 );
      }
      v5 = (char *)v21 - (char *)Source;
      return v5 >> 1;
    }
    v2 = Source;
    if ( ((unsigned __int8)Source & 1) != 0 )
    {
      v3 = Source;
      v15 = &Source[MaxCount];
      if ( Source != v15 )
      {
        do
        {
          if ( *v2 == 0 )
            break;
          ++v2;
        }
        while ( v2 != v15 );
      }
      goto LABEL_6;
    }
    v16 = ((16 - ((unsigned __int8)Source & 0xF)) & (unsigned int)-(((unsigned __int8)Source & 0xF) != 0)) >> 1;
    if ( MaxCount < v16 )
      v16 = MaxCount;
    v3 = Source;
    v17 = &Source[v16];
    if ( Source != v17 )
    {
      do
      {
        if ( *v2 == 0 )
          break;
        ++v2;
      }
      while ( v2 != v17 );
    }
    v8 = v2 - Source;
    if ( v8 == v16 )
    {
      v18 = (__m128i *)&Source[v8];
      v19 = &Source[v8 + ((MaxCount - v16) & 0xFFFFFFF0)];
      while ( v18 != (__m128i *)v19 && _mm_movemask_epi8(_mm_cmpeq_epi16(*v18, (__m128i)0LL)) == 0 )
        ++v18;
      for ( i = &Source[MaxCount]; v18 != (__m128i *)i; v18 = (__m128i *)((char *)v18 + 2) )
      {
        if ( v18->m128i_i16[0] == 0 )
          break;
      }
      v2 = (const wchar_t *)v18;
      goto LABEL_6;
    }
  }
  else
  {
    v2 = Source;
    if ( ((unsigned __int8)Source & 1) != 0 )
    {
      v3 = Source;
      v4 = &Source[MaxCount];
      if ( Source != v4 )
      {
        do
        {
          if ( *v2 == 0 )
            break;
          ++v2;
        }
        while ( v2 != v4 );
      }
LABEL_6:
      v5 = (char *)v2 - (char *)v3;
      return v5 >> 1;
    }
    v6 = ((32 - ((unsigned __int8)Source & 0x1F)) & (unsigned int)-(((unsigned __int8)Source & 0x1F) != 0)) >> 1;
    if ( MaxCount < v6 )
      v6 = MaxCount;
    v7 = &Source[v6];
    if ( Source != v7 )
    {
      do
      {
        if ( *v2 == 0 )
          break;
        ++v2;
      }
      while ( v2 != v7 );
    }
    v8 = v2 - Source;
    if ( v8 == v6 )
    {
      v9 = &Source[v8];
      _XMM1 = 0;
      v11 = &Source[v8 + ((MaxCount - v6) & 0xFFFFFFE0)];
      while ( v9 != v11 )
      {
        __asm
        {
          vpcmpeqw ymm0, ymm1, ymmword ptr [edi]
          vpmovmskb eax, ymm0
        }
        if ( _EAX != 0 )
          break;
        v9 += 16;
      }
      for ( j = &Source[MaxCount]; v9 != j; ++v9 )
      {
        if ( *v9 == 0 )
          break;
      }
      return v9 - Source;
    }
  }
  return v8;
}
