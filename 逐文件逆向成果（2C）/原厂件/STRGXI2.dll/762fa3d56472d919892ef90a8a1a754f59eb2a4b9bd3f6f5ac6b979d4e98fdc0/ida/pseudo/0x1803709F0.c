void *__cdecl memset(void *a1, int Val, size_t Size)
{
  __int64 v4; // rdx
  unsigned int v5; // ecx
  __m128i *v6; // rcx
  size_t v7; // r9
  size_t i; // r9
  size_t v9; // r9
  size_t v10; // r8
  size_t j; // r9
  void *result; // rax
  __m128i v13; // xmm0
  __int64 v14; // rax
  size_t v15; // r9
  size_t k; // r9
  size_t v17; // r8
  __int64 v18; // kr00_8
  __int64 v20; // rdx
  char *v21; // rcx

  v18 = (unsigned __int8)Val;
  v20 = 0x101010101010101LL * (unsigned __int8)Val;
  v21 = (char *)a1 + Size;
  result = a1;
  switch ( Size )
  {
    case 0uLL:
      return result;
    case 1uLL:
      goto msetTab01;
    case 2uLL:
      goto msetTab02;
    case 3uLL:
      goto msetTab03;
    case 4uLL:
      goto msetTab04;
    case 5uLL:
      goto msetTab05;
    case 6uLL:
      goto msetTab06;
    case 7uLL:
      goto msetTab07;
    case 8uLL:
      *((_QWORD *)v21 - 1) = v20;
      return result;
    case 9uLL:
      *(_QWORD *)(v21 - 9) = v20;
      *(v21 - 1) = v20;
      return result;
    case 0xAuLL:
      *(_QWORD *)(v21 - 10) = v20;
      *((_WORD *)v21 - 1) = v20;
      return result;
    case 0xBuLL:
      *(_QWORD *)(v21 - 11) = v20;
      goto msetTab03;
    case 0xCuLL:
      *(_QWORD *)(v21 - 12) = v20;
msetTab04:
      *((_DWORD *)v21 - 1) = v20;
      return result;
    case 0xDuLL:
      *(_QWORD *)(v21 - 13) = v20;
msetTab05:
      *(_DWORD *)(v21 - 5) = v20;
      *(v21 - 1) = v20;
      return result;
    case 0xEuLL:
      *(_QWORD *)(v21 - 14) = v20;
msetTab06:
      *(_DWORD *)(v21 - 6) = v20;
msetTab02:
      *((_WORD *)v21 - 1) = v20;
      return result;
    case 0xFuLL:
      *(_QWORD *)(v21 - 15) = v20;
msetTab07:
      *(_DWORD *)(v21 - 7) = v20;
msetTab03:
      *(_WORD *)(v21 - 3) = v20;
msetTab01:
      *(v21 - 1) = v20;
      return result;
    default:
      v6 = (__m128i *)a1;
      if ( _bittest(&dword_18054FE88, 1u) )
      {
        memset(a1, v18, Size);
        return a1;
      }
      v4 = 0x101010101010101LL * v18;
      if ( !_bittest(&dword_18054FE88, 2u) )
      {
        if ( Size >= 0x40 )
        {
          v5 = -(int)a1 & 7;
          if ( v5 != 0 )
          {
            Size -= v5;
            *(_QWORD *)a1 = v4;
          }
          v6 = (__m128i *)((char *)a1 + v5);
          v7 = Size;
          Size &= 0x3Fu;
          for ( i = v7 >> 6; i != 0; v6[-1].m128i_i64[1] = v4 )
          {
            v6->m128i_i64[0] = v4;
            v6->m128i_i64[1] = v4;
            v6[1].m128i_i64[0] = v4;
            v6 += 4;
            v6[-3].m128i_i64[1] = v4;
            v6[-2].m128i_i64[0] = v4;
            --i;
            v6[-2].m128i_i64[1] = v4;
            v6[-1].m128i_i64[0] = v4;
          }
        }
        v9 = Size;
        v10 = Size & 7;
        for ( j = v9 >> 3; j != 0; --j )
        {
          v6->m128i_i64[0] = v4;
          v6 = (__m128i *)((char *)v6 + 8);
        }
        for ( ; v10 != 0; --v10 )
        {
          v6->m128i_i8[0] = v18;
          v6 = (__m128i *)((char *)v6 + 1);
        }
        return a1;
      }
      v13 = _mm_unpacklo_epi8((__m128i)(unsigned __int64)v4, (__m128i)(unsigned __int64)v4);
      if ( ((unsigned __int8)a1 & 0xF) != 0 )
      {
        *(__m128i *)a1 = v13;
        v14 = (unsigned __int8)a1 & 0xF;
        v6 = (__m128i *)((char *)a1 - v14 + 16);
        Size = v14 + Size - 16;
      }
      v15 = Size >> 7;
      if ( Size >> 7 != 0 )
      {
        do
        {
          *v6 = v13;
          v6[1] = v13;
          v6 += 8;
          v6[-6] = v13;
          v6[-5] = v13;
          --v15;
          v6[-4] = v13;
          v6[-3] = v13;
          v6[-2] = v13;
          v6[-1] = v13;
        }
        while ( v15 != 0 );
        Size &= 0x7Fu;
      }
      for ( k = Size >> 4; k != 0; --k )
        *v6++ = v13;
      v17 = Size & 0xF;
      if ( v17 != 0 )
        *(__m128i *)((char *)v6 + v17 - 16) = v13;
      return a1;
  }
}
