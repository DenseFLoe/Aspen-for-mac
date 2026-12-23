unsigned __int64 __fastcall _remainder_piby2d2f_forC(unsigned __int64 a1, double *a2, _DWORD *a3)
{
  unsigned __int64 v4; // r11
  __int64 v5; // r10
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // r9
  __int64 v11; // r10
  unsigned __int128 v12; // kr10_16
  unsigned __int64 v13; // rdx
  bool v14; // cf
  unsigned __int64 result; // rax
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // r11
  __int64 v19; // rcx
  __int64 v20; // r11
  __int64 v21; // rcx
  __int64 v22; // rcx

  v4 = (a1 >> 52) - 1023;
  v5 = 134 - (v4 >> 3);
  v7 = a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL;
  v8 = v7 * *(_QWORD *)((char *)&unk_1803FE5B0 + v5);
  v9 = v4 & 7;
  v12 = __PAIR128__(
          v7 * _mm_srli_si128(*(__m128i *)((char *)&unk_1803FE5B0 + v5 + 8), 8).m128i_u64[0],
          ((unsigned __int64)v7 * (unsigned __int128)*(unsigned __int64 *)((char *)&unk_1803FE5B0 + v5)) >> 64)
      + (unsigned __int64)v7 * (unsigned __int128)*(unsigned __int64 *)((char *)&unk_1803FE5B0 + v5 + 8);
  v11 = *((_QWORD *)&v12 + 1);
  v10 = v12;
  v13 = 0;
  v14 = __CFSHR__(*((_QWORD *)&v12 + 1), 54 - v9);
  if ( v14 )
  {
    v11 = ~*((_QWORD *)&v12 + 1);
    v10 = ~(_QWORD)v12;
    v8 = ~v8;
    v13 = 0x8000000000000000uLL;
  }
  result = (v14 + (unsigned __int8)(*((_QWORD *)&v12 + 1) >> (54 - (unsigned __int8)v9))) & 3;
  *a3 = result;
  v16 = (unsigned __int64)(v11 << ((unsigned __int8)v9 + 10)) >> ((unsigned __int8)v9 + 10);
  v17 = v9 - 54;
  if ( !_BitScanReverse64((unsigned __int64 *)&v19, v16) )
  {
    v16 = v10;
    v10 = v8;
    _BitScanReverse64((unsigned __int64 *)&v19, v16);
    v17 -= 64LL;
  }
  v20 = v19 + v17;
  v21 = v19 - 52;
  if ( v21 < 0 )
  {
    v22 = -v21;
    result = v10 >> (64 - (unsigned __int8)v22);
    v16 = result | (v16 << v22);
  }
  else if ( v21 != 0 )
  {
    v16 >>= v21;
  }
  *a2 = COERCE_DOUBLE(((v20 + 1023) << 52) | v13 | v16 & 0xFFEFFFFFFFFFFFFFuLL) * 1.5707963267948966;
  return result;
}
