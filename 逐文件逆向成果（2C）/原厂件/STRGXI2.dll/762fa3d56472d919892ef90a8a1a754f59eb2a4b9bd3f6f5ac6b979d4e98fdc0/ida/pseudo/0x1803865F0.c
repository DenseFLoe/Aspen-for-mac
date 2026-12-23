double __fastcall _remainder_piby2d2f_forAsm(double a1)
{
  unsigned __int64 v1; // r11
  __int64 v2; // r10
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r9
  __int64 v7; // r10
  unsigned __int128 v8; // kr10_16
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r11
  __int64 v13; // rcx
  __int64 v14; // r11
  __int64 v15; // rcx

  v1 = (*(_QWORD *)&a1 >> 52) - 1023LL;
  v2 = 134 - (v1 >> 3);
  v3 = *(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL;
  v4 = v3 * *(_QWORD *)((char *)&unk_1803FE500 + v2);
  v5 = v1 & 7;
  v8 = __PAIR128__(
         v3 * _mm_srli_si128(*(__m128i *)((char *)&unk_1803FE500 + v2 + 8), 8).m128i_u64[0],
         ((unsigned __int64)v3 * (unsigned __int128)*(unsigned __int64 *)((char *)&unk_1803FE500 + v2)) >> 64)
     + (unsigned __int64)v3 * (unsigned __int128)*(unsigned __int64 *)((char *)&unk_1803FE500 + v2 + 8);
  v7 = *((_QWORD *)&v8 + 1);
  v6 = v8;
  v9 = 0;
  if ( __CFSHR__(*((_QWORD *)&v8 + 1), 54 - v5) )
  {
    v7 = ~*((_QWORD *)&v8 + 1);
    v6 = ~(_QWORD)v8;
    v4 = ~v4;
    v9 = 0x8000000000000000uLL;
  }
  v10 = (unsigned __int64)(v7 << ((unsigned __int8)v5 + 10)) >> ((unsigned __int8)v5 + 10);
  v11 = v5 - 54;
  if ( !_BitScanReverse64((unsigned __int64 *)&v13, v10) )
  {
    v10 = v6;
    v6 = v4;
    _BitScanReverse64((unsigned __int64 *)&v13, v10);
    v11 -= 64LL;
  }
  v14 = v13 + v11;
  v15 = v13 - 52;
  if ( v15 < 0 )
  {
    v10 = (v6 >> ((unsigned __int8)v15 + 64)) | (v10 << -(char)v15);
  }
  else if ( v15 != 0 )
  {
    v10 >>= v15;
  }
  return COERCE_DOUBLE(((v14 + 1023) << 52) | v9 | v10 & 0xFFEFFFFFFFFFFFFFuLL) * 1.5707963267948966;
}
