size_t __cdecl strnlen(const char *String, size_t MaxCount)
{
  unsigned int v2; // edx
  const char *k; // eax
  size_t v4; // ecx
  const char *v5; // ecx
  const char *v6; // edi
  unsigned int v10; // edx
  const char *j; // eax
  __m128i *v12; // ecx
  __m128i *v13; // edi
  const char *i; // ecx

  if ( __isa_available < 5 )
  {
    if ( __isa_available < 1 )
    {
      for ( i = String; i != &String[MaxCount]; ++i )
      {
        if ( *i == 0 )
          break;
      }
      return i - String;
    }
    else
    {
      v10 = ((unsigned __int8)String & 0xF) != 0 ? 16 - ((unsigned __int8)String & 0xF) : 0;
      if ( MaxCount < v10 )
        v10 = MaxCount;
      for ( j = String; j != &String[v10]; ++j )
      {
        if ( *j == 0 )
          break;
      }
      v4 = j - String;
      if ( j - String == v10 )
      {
        v12 = (__m128i *)j;
        v13 = (__m128i *)&j[(MaxCount - v10) & 0xFFFFFFF0];
        if ( j != (const char *)v13 )
        {
          do
          {
            if ( _mm_movemask_epi8(_mm_cmpeq_epi8(*v12, (__m128i)0LL)) != 0 )
              break;
            ++v12;
          }
          while ( v12 != v13 );
        }
        while ( v12 != (__m128i *)&String[MaxCount] && v12->m128i_i8[0] != 0 )
          v12 = (__m128i *)((char *)v12 + 1);
        return (char *)v12 - String;
      }
    }
  }
  else
  {
    v2 = ((unsigned __int8)String & 0x1F) != 0 ? 32 - ((unsigned __int8)String & 0x1F) : 0;
    if ( MaxCount < v2 )
      v2 = MaxCount;
    for ( k = String; k != &String[v2]; ++k )
    {
      if ( *k == 0 )
        break;
    }
    v4 = k - String;
    if ( k - String == v2 )
    {
      v5 = k;
      v6 = &k[(MaxCount - v2) & 0xFFFFFFE0];
      _XMM1 = 0;
      if ( k != v6 )
      {
        do
        {
          __asm
          {
            vpcmpeqb ymm0, ymm1, ymmword ptr [ecx]
            vpmovmskb eax, ymm0
          }
          if ( _EAX != 0 )
            break;
          v5 += 32;
        }
        while ( v5 != v6 );
      }
      while ( v5 != &String[MaxCount] && *v5 != 0 )
        ++v5;
      return v5 - String;
    }
  }
  return v4;
}
