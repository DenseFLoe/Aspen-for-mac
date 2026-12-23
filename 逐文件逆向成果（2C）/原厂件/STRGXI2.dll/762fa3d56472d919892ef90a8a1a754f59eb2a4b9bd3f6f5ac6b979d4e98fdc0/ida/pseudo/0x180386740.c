__int64 __fastcall _remainder_piby2_fma3(double a1)
{
  unsigned __int128 v1; // kr00_16

  v1 = __PAIR128__(
         (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL)
       * _mm_srlli_si128(
           *(__m128i *)((char *)&unk_1803FE500 + 134 - ((unsigned __int64)((*(_QWORD *)&a1 >> 52) - 1023LL) >> 3) + 8),
           8).m128i_u64[0],
         ((*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000uLL)
        * (unsigned __int128)*(unsigned __int64 *)((char *)&unk_1803FE500
                                                 + 134
                                                 - ((unsigned __int64)((*(_QWORD *)&a1 >> 52) - 1023LL) >> 3))) >> 64)
     + (*(_QWORD *)&a1 & 0xFFFFFFFFFFFFFLL | 0x10000000000000uLL)
     * (unsigned __int128)*(unsigned __int64 *)((char *)&unk_1803FE500
                                              + 134
                                              - ((unsigned __int64)((*(_QWORD *)&a1 >> 52) - 1023LL) >> 3)
                                              + 8);
  return (__CFSHR__(*((_QWORD *)&v1 + 1), 54 - (((*(_QWORD *)&a1 >> 52) + 1) & 7))
        + (unsigned __int8)(*((_QWORD *)&v1 + 1) >> (54 - (((*(_QWORD *)&a1 >> 52) + 1) & 7))))
       & 3;
}
