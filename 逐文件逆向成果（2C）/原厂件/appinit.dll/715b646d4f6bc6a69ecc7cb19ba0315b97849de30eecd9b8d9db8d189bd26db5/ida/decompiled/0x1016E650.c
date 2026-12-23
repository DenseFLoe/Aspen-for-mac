int __cdecl sub_1016E650(_DWORD *a1, unsigned __int8 *a2)
{
  int v2; // kr04_4
  int v3; // et0
  unsigned __int64 v4; // kr38_8
  int result; // eax
  unsigned int v6; // [esp+10h] [ebp-4Ch]
  int v7; // [esp+14h] [ebp-48h]
  unsigned int v8; // [esp+18h] [ebp-44h]
  int v9; // [esp+28h] [ebp-34h]
  unsigned int v10; // [esp+2Ch] [ebp-30h]
  int v11; // [esp+30h] [ebp-2Ch]
  int v12; // [esp+34h] [ebp-28h]
  int v13; // [esp+38h] [ebp-24h]
  int v14; // [esp+48h] [ebp-14h]
  unsigned __int64 v15; // 0:edi.4,4:^34.4
  unsigned __int64 v16; // 0:esi.4,4:^30.4

  v9 = (a2[4] | (*(unsigned __int16 *)(a2 + 5) << 8)) << 6;
  v11 = 8 * (a2[10] | ((a2[11] | (a2[12] << 8)) << 8));
  v12 = a2[16] | ((a2[17] | ((a2[18] | (a2[19] << 8)) << 8)) << 8);
  v13 = 32 * (a2[23] | ((a2[24] | (a2[25] << 8)) << 8));
  v2 = 4 * (a2[29] | ((*((_WORD *)a2 + 15) & 0x7FFF) << 8));
  v6 = 19 * ((unsigned int)(v2 + 0x1000000) >> 25) + (*a2 | ((a2[1] | ((a2[2] | (a2[3] << 8)) << 8)) << 8));
  v8 = (19LL * ((unsigned int)(v2 + 0x1000000) >> 25)
      + (unsigned __int64)(*a2 | ((a2[1] | ((a2[2] | (a2[3] << 8)) << 8)) << 8))) >> 32;
  v10 = (((unsigned int)v9 + 0x1000000LL) >> 25) + 32 * (a2[7] | (*((unsigned __int16 *)a2 + 4) << 8));
  v3 = a2[20] | (*(unsigned __int16 *)(a2 + 21) << 8);
  v14 = 4 * (a2[13] | (*((unsigned __int16 *)a2 + 7) << 8)) + (((unsigned int)v11 + 0x1000000LL) >> 25);
  LODWORD(v16) = v14 + 0x2000000;
  HIDWORD(v16) = 0;
  LODWORD(v15) = (((unsigned int)v12 + 0x1000000LL) >> 25) + (v3 << 7) + 0x2000000;
  HIDWORD(v15) = ((unsigned __int64)((unsigned int)(((unsigned int)v12 + 0x1000000LL) >> 25) + (v3 << 7)) + 0x2000000) >> 32;
  v4 = (((unsigned int)v13 + 0x1000000LL) >> 25)
     + 16 * (((unsigned __int64)*(unsigned __int16 *)(a2 + 27) << 8) | a2[26])
     + 0x2000000;
  v7 = (((unsigned int)v13 + 0x1000000LL) >> 25) + 16 * ((*(unsigned __int16 *)(a2 + 27) << 8) | a2[26]);
  *a1 = v6 - ((v6 + 0x2000000) & 0xFC000000);
  a1[1] = v9 + ((__PAIR64__(v8, v6) + 0x2000000) >> 26) - ((v9 + 0x1000000) & 0x7E000000);
  a1[2] = v10 - ((v10 + 0x2000000) & 0x7C000000);
  a1[3] = v11 + (((unsigned __int64)v10 + 0x2000000) >> 26) - ((v11 + 0x1000000) & 0xE000000);
  a1[4] = v14 - ((v14 + 0x2000000) & 0xC000000);
  a1[6] = (((unsigned int)v12 + 0x1000000LL) >> 25) + (v3 << 7) - (v15 & 0xFC000000);
  result = (v2 + 0x1000000) & 0x2000000;
  a1[7] = v13 + (v15 >> 26) - ((v13 + 0x1000000) & 0x3E000000);
  a1[5] = v12 + (v16 >> 26) - ((v12 + 0x1000000) & 0xFE000000);
  a1[9] = v2 + (v4 >> 26) - result;
  a1[8] = v7 - (v4 & 0xFC000000);
  return result;
}
