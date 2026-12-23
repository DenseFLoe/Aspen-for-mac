int __cdecl sub_10181B60(unsigned int *a1, __m128i **a2, _DWORD *a3)
{
  int v3; // edi
  int v5; // esi
  __m128i *v6; // ebx
  unsigned int v7; // eax
  signed int v8; // ecx
  __m128i v9; // xmm2
  unsigned int v10; // eax
  signed int v11; // edx
  __m128i v12; // xmm4
  __m128i *v13; // eax
  __m128i v14; // xmm1
  unsigned int v15; // edx
  int v16; // ecx
  int v17; // ebp
  int v18; // eax
  unsigned __int32 v19; // edx
  unsigned __int32 v20; // esi
  unsigned int v21; // esi
  unsigned int v22; // ebx
  unsigned int v23; // ebp
  int v24; // ecx
  __m128i v25; // xmm3
  __m128i v26; // xmm2
  __m128i *v27; // eax
  unsigned int v28; // ebx
  unsigned int v29; // esi
  _DWORD *v30; // edx
  int v31; // edi
  int v32; // [esp+8h] [ebp-8h]
  unsigned int v33; // [esp+Ch] [ebp-4h]
  int v34; // [esp+Ch] [ebp-4h]
  unsigned int v35; // [esp+Ch] [ebp-4h]
  int i; // [esp+1Ch] [ebp+Ch]

  v3 = a3[7];
  if ( v3 != 0 )
  {
    v5 = 2 * v3;
    if ( sub_10153D90((int)a2, 2 * v3) == nullptr )
      return 0;
    a2[3] = (__m128i *)(a3[9] ^ (unsigned int)a2[3]);
    v6 = *a2;
    v32 = a3[6];
    v7 = (unsigned int)a2[1];
    v8 = 0;
    v33 = v7;
    if ( v5 > 0 )
    {
      if ( (unsigned int)v5 >= 4 )
      {
        v9 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v7), 0);
        v10 = v5 & 0x80000003;
        if ( (v3 & 0x40000000) != 0 )
          v10 = (((_BYTE)v10 - 1) | 0xFFFFFFFC) + 1;
        v11 = v5 - v10;
        v12 = _mm_cvtsi32_si128(0x1Fu);
        v13 = *a2;
        do
        {
          v14 = _mm_sub_epi32(
                  (__m128i)0LL,
                  _mm_srl_epi32(
                    _mm_sub_epi32(
                      _mm_add_epi32(_mm_shuffle_epi32(_mm_cvtsi32_si128(v8), 0), (__m128i)xmmword_10391660),
                      v9),
                    v12));
          v8 += 4;
          *v13 = _mm_and_si128(v14, *v13);
          ++v13;
        }
        while ( v8 < v11 );
        v7 = v33;
      }
      if ( v8 < v5 )
      {
        v15 = v8 - v7;
        do
          v6->m128i_i32[v8++] &= -(v15++ >> 31);
        while ( v8 < v5 );
      }
    }
    a2[1] = (__m128i *)v5;
    v16 = a3[16];
    v17 = 0;
    v34 = v16;
    if ( v3 > 0 )
    {
      for ( i = v3; i != 0; --i )
      {
        v18 = sub_1018B960(v6, v32, v3, v16 * v6->m128i_i32[0]);
        v19 = v6->m128i_u32[v3];
        v20 = v18 + v19 + v17;
        v6->m128i_i32[v3] = v20;
        v16 = v34;
        v17 = (v19 >= v20) & ((v20 != v19) | v17);
        v6 = (__m128i *)((char *)v6 + 4);
      }
    }
    if ( sub_10153D90((int)a1, v3) != nullptr )
    {
      a1[1] = v3;
      a1[3] = (unsigned int)a2[3];
      v21 = *a1;
      v22 = (unsigned int)*a2 + 4 * v3;
      v35 = v22;
      v23 = v17 - sub_1018CB70(*a1, v22, v32, v3);
      v24 = 0;
      if ( v3 > 0 )
      {
        if ( (unsigned int)v3 >= 4 )
        {
          v25 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v23), 0);
          if ( v22 > v21 + 4 * (v3 - 1) || v22 + 4 * (v3 - 1) < v21 )
          {
            v26 = _mm_andnot_si128(v25, (__m128i)xmmword_10391670);
            v27 = (__m128i *)v22;
            v28 = v21 - v22;
            do
            {
              *(__m128i *)((char *)v27 + v28) = _mm_or_si128(
                                                  _mm_and_si128(*(__m128i *)((char *)v27 + v28), v26),
                                                  _mm_and_si128(*v27, v25));
              v24 += 4;
              *v27++ = (__m128i)0LL;
            }
            while ( v24 < v3 - (v3 & 3) );
          }
        }
        if ( v24 < v3 )
        {
          v29 = v21 - v35;
          v30 = (_DWORD *)(v35 + 4 * v24);
          v31 = v3 - v24;
          do
          {
            *(_DWORD *)((char *)v30 + v29) = ~v23 & *(_DWORD *)((char *)v30 + v29) | v23 & *v30;
            *v30++ = 0;
            --v31;
          }
          while ( v31 != 0 );
        }
      }
      return 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    a1[1] = 0;
    return 1;
  }
}
