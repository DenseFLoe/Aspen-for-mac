int *__cdecl sub_101AFCD0(int *a1, int *a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // edx
  int v5; // esi
  int v6; // edx
  _DWORD v8[6]; // [esp+8h] [ebp-20h]
  int v9; // [esp+20h] [ebp-8h]
  int v10; // [esp+24h] [ebp-4h]

  v8[1] = a3 & 0x3FFFFFFF;
  v8[3] = a3 & 0x3FFFFFFF ^ (2 * (a3 & 0x3FFFFFFF));
  v8[4] = 4 * a3;
  v8[5] = a3 & 0x3FFFFFFF ^ (4 * a3);
  v9 = (2 * (a3 & 0x3FFFFFFF)) ^ (4 * a3);
  v10 = a3 & 0x3FFFFFFF ^ v9;
  v8[2] = 2 * (a3 & 0x3FFFFFFF);
  v8[0] = 0;
  v4 = v8[(a4 >> 3) & 7];
  v5 = (v8[a4 >> 30] << 30)
     ^ (v8[(a4 >> 27) & 7] << 27)
     ^ (v8[HIBYTE(a4) & 7] << 24)
     ^ (v8[(a4 >> 21) & 7] << 21)
     ^ (v8[(a4 >> 18) & 7] << 18)
     ^ (v8[(a4 >> 15) & 7] << 15)
     ^ (v8[(a4 >> 12) & 7] << 12)
     ^ (v8[(a4 >> 9) & 7] << 9)
     ^ (v8[(a4 >> 6) & 7] << 6)
     ^ v8[a4 & 7]
     ^ (8 * v4);
  v6 = (v8[a4 >> 30] >> 2)
     ^ (v8[(a4 >> 27) & 7] >> 5)
     ^ (v8[HIBYTE(a4) & 7] >> 8)
     ^ (v8[(a4 >> 21) & 7] >> 11)
     ^ (v8[(a4 >> 18) & 7] >> 14)
     ^ (v8[(a4 >> 15) & 7] >> 17)
     ^ (v8[(a4 >> 12) & 7] >> 20)
     ^ (v8[(a4 >> 9) & 7] >> 23)
     ^ (v8[(a4 >> 6) & 7] >> 26)
     ^ (v4 >> 29);
  if ( (a3 & 0x40000000) != 0 )
  {
    v5 ^= a4 << 30;
    v6 ^= a4 >> 2;
  }
  if ( ((a3 >> 30) & 2) != 0 )
  {
    v5 ^= a4 << 31;
    v6 ^= a4 >> 1;
  }
  *a1 = v6;
  *a2 = v5;
  return a2;
}
