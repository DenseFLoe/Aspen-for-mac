char *__cdecl strchr(const char *Str, int Val)
{
  __m128i v2; // xmm3
  int v3; // eax
  __m128i *i; // edx
  unsigned int v5; // ecx
  unsigned int v6; // eax
  char *result; // eax
  const char *v8; // edx
  char v9; // cl
  int v10; // ecx
  int v11; // esi
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax

  if ( __isa_available != 0 )
  {
    v2.m128i_i64[0] = _mm_shufflelo_epi16(
                        _mm_cvtsi32_si128(((unsigned __int8)Val << 8) | (unsigned int)(unsigned __int8)Val),
                        0).m128i_u64[0];
    v2.m128i_i64[1] = v2.m128i_i64[0];
    v3 = -1 << ((unsigned __int8)Str & 0xF);
    for ( i = (__m128i *)&Str[-((unsigned __int8)Str & 0xF)]; ; ++i )
    {
      v5 = v3 & _mm_movemask_epi8(_mm_or_si128(_mm_cmpeq_epi8((__m128i)0LL, *i), _mm_cmpeq_epi8(*i, v2)));
      if ( v5 != 0 )
        break;
      v3 = -1;
    }
    _BitScanForward(&v6, v5);
    result = &i->m128i_i8[v6];
    if ( (unsigned __int8)_mm_cvtsi128_si32(v2) != *result )
      return nullptr;
  }
  else
  {
    v8 = Str;
    if ( ((unsigned __int8)Str & 3) == 0 )
      goto LABEL_12;
    do
    {
      v9 = *v8++;
      if ( v9 == (_BYTE)Val )
        return (char *)(v8 - 1);
      if ( v9 == 0 )
        return nullptr;
    }
    while ( ((unsigned __int8)v8 & 3) != 0 );
    while ( 1 )
    {
LABEL_12:
      while ( 1 )
      {
        v10 = (((unsigned __int8)Val << 8)
             | (unsigned __int8)Val
             | ((((unsigned __int8)Val << 8) | (unsigned __int8)Val) << 16))
            ^ *(_DWORD *)v8;
        v11 = *(_DWORD *)v8 + 2130640639;
        v12 = v11 ^ ~*(_DWORD *)v8;
        v8 += 4;
        if ( (((v10 + 2130640639) ^ ~v10) & 0x81010100) != 0 )
          break;
        v13 = v12 & 0x81010100;
        if ( v13 != 0 && ((v13 & 0x1010100) != 0 || (v11 & 0x80000000) == 0) )
          return nullptr;
      }
      v14 = *((_DWORD *)v8 - 1);
      if ( (_BYTE)v14 == (_BYTE)Val )
        break;
      if ( (_BYTE)v14 == 0 )
        return nullptr;
      if ( BYTE1(v14) == (_BYTE)Val )
        return (char *)(v8 - 3);
      if ( BYTE1(v14) == 0 )
        return nullptr;
      v15 = HIWORD(v14);
      if ( (_BYTE)v15 == (_BYTE)Val )
        return (char *)(v8 - 2);
      if ( (_BYTE)v15 == 0 )
        return nullptr;
      if ( BYTE1(v15) == (_BYTE)Val )
        return (char *)(v8 - 1);
      if ( BYTE1(v15) == 0 )
        return nullptr;
    }
    return (char *)(v8 - 4);
  }
  return result;
}
