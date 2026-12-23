size_t __cdecl wcslen(const wchar_t *String)
{
  const wchar_t *v1; // eax
  const wchar_t *i; // ecx
  int v3; // ecx
  unsigned int v4; // esi
  const wchar_t *v5; // ecx
  const wchar_t *v6; // edi
  size_t v7; // ecx
  const wchar_t *v8; // ecx
  unsigned int v12; // esi
  const wchar_t *v13; // ecx
  const wchar_t *v14; // edi
  __m128i *j; // ecx

  if ( __isa_available >= 5 )
  {
    v1 = String;
    if ( ((unsigned __int8)String & 1) != 0 )
    {
      for ( i = String; *i != 0; ++i )
        ;
LABEL_6:
      v3 = (char *)i - (char *)v1;
      return v3 >> 1;
    }
    v4 = ((32 - ((unsigned __int8)String & 0x1F)) & (unsigned int)-(((unsigned __int8)String & 0x1F) != 0)) >> 1;
    v5 = String;
    v6 = &String[v4];
    if ( String != v6 )
    {
      do
      {
        if ( *v5 == 0 )
          break;
        ++v5;
      }
      while ( v5 != v6 );
    }
    v7 = v5 - String;
    if ( v7 == v4 )
    {
      v8 = &String[v7];
      _XMM1 = 0;
      while ( 1 )
      {
        __asm
        {
          vpcmpeqw ymm0, ymm1, ymmword ptr [ecx]
          vpmovmskb eax, ymm0
        }
        if ( _EAX != 0 )
          break;
        v8 += 16;
      }
      while ( *v8 != 0 )
        ++v8;
      return v8 - String;
    }
    return v7;
  }
  if ( __isa_available < 1 )
  {
    for ( j = (__m128i *)String; j->m128i_i16[0] != 0; j = (__m128i *)((char *)j + 2) )
      ;
    goto LABEL_34;
  }
  v1 = String;
  if ( ((unsigned __int8)String & 1) != 0 )
  {
    for ( i = String; *i != 0; ++i )
      ;
    goto LABEL_6;
  }
  v12 = ((16 - ((unsigned __int8)String & 0xF)) & (unsigned int)-(((unsigned __int8)String & 0xF) != 0)) >> 1;
  v13 = String;
  v14 = &String[v12];
  if ( String != v14 )
  {
    do
    {
      if ( *v13 == 0 )
        break;
      ++v13;
    }
    while ( v13 != v14 );
  }
  v7 = v13 - String;
  if ( v7 == v12 )
  {
    for ( j = (__m128i *)&String[v7]; _mm_movemask_epi8(_mm_cmpeq_epi16(*j, (__m128i)0LL)) == 0; ++j )
      ;
    while ( j->m128i_i16[0] != 0 )
      j = (__m128i *)((char *)j + 2);
LABEL_34:
    v3 = (char *)j - (char *)String;
    return v3 >> 1;
  }
  return v7;
}
