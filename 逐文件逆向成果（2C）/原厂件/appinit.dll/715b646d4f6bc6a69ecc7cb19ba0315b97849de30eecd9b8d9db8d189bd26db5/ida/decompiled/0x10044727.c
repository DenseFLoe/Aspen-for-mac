int __cdecl sub_10044727(
        char *Src,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        void *a10,
        char *Source,
        int a12)
{
  int v12; // esi
  int result; // eax
  int v14; // ebp
  char *v15; // ebx
  int v16; // eax
  int v17; // ebx
  int v18; // eax
  int v19; // eax
  int v20; // edi
  int v21; // ecx
  int v22; // [esp+Ch] [ebp-1690h] BYREF
  int v23; // [esp+10h] [ebp-168Ch] BYREF
  int v24; // [esp+14h] [ebp-1688h] BYREF
  int v25; // [esp+18h] [ebp-1684h] BYREF
  char Destination; // [esp+1Ch] [ebp-1680h] BYREF
  int v27; // [esp+1Dh] [ebp-167Fh]
  int v28; // [esp+21h] [ebp-167Bh]
  int v29; // [esp+25h] [ebp-1677h]
  int v30; // [esp+29h] [ebp-1673h]
  char v31; // [esp+2Dh] [ebp-166Fh]
  char v32[20]; // [esp+30h] [ebp-166Ch] BYREF
  char Str1[5720]; // [esp+44h] [ebp-1658h] BYREF

  memset(v32, 0, 18);
  Destination = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v22 = 0;
  v24 = 0;
  v25 = 0;
  v23 = 0;
  v31 = 0;
  sub_100149D8(2, off_10405C94[0], 2414, "Entered\n");
  sub_1000F420(*((_DWORD *)Src + 1188), Src + 148, Str1, 200);
  if ( Source != nullptr )
  {
    strncpy(&Destination, Source, 0x11u);
    v31 = 0;
  }
  v12 = sub_10043E41(Str1, Src + 661, *((_DWORD *)Src + 1196), *((_DWORD *)Src + 1194));
  if ( v12 == -1 )
  {
    sub_100149D8(4, off_10405C94[0], 2439, (const char *)0x120);
    return -1;
  }
  v14 = 0;
  if ( *((int *)Src + 497) > 0 )
  {
    v15 = Src + 1992;
    do
    {
      if ( sub_1000FA64(v15) != 0 )
        sub_1006043E(v15);
      ++v14;
      v15 += 65;
    }
    while ( v14 < *((_DWORD *)Src + 497) );
  }
  dword_105134A0 = 0;
  memset(&Str1[3518], 0, 0x12u);
  v25 = 17;
  if ( sub_1005B950(byte_105153E8, v32, (int)&v25) != 0 )
  {
    sub_100149D8(4, off_10405C94[0], 2459, (const char *)0xFF);
    return -1;
  }
  v16 = sub_10043CA2(Src);
  v17 = v16;
  if ( v16 != 0 )
  {
    if ( v16 == 1 )
      sub_100149D8(4, off_10405C94[0], 2508, (const char *)0xEF);
    if ( v17 == 2 )
    {
      sub_100149D8(4, off_10405C94[0], 2528, (const char *)0x11C);
      if ( *((_DWORD *)Src + 1) != 2 )
        return -1;
    }
  }
  v18 = (int)*(&dword_105134A8 + v12);
  if ( v18 != 0 && *(_DWORD *)(v18 + 19624) == 0 )
  {
    sub_100248FD(v12);
    sub_1008055A((char *)*(&dword_105134A8 + v12) + 20192);
    sub_10044B1C(v12);
    ++dword_10513490;
    dword_105134A0 = 1;
  }
  v19 = (int)*(&dword_105134A8 + v12);
  if ( v19 != 0 )
    v22 = *(_DWORD *)(v19 + 20192);
  else
    v22 = 0;
  if ( sub_100821D4((int)&v22, &Destination) == 1 && Destination != 0 )
  {
    sub_100149D8(4, off_10405C94[0], 2733, (const char *)0x56);
    return -4;
  }
  result = sub_100801B1((int)&v22, Src, byte_105153E8, a6, a7, a3, a4, a5, a2, a8, 0, (int)&v24, &Destination, a10, a12);
  if ( result == 0 )
  {
    v20 = sub_10082358(&v22, v24, &v23);
    if ( v20 != 0 )
    {
      sub_100149D8(4, off_10405C94[0], 2761, (const char *)0xB5);
      return v20;
    }
    if ( *(&dword_105134A8 + v12) != nullptr && *(_DWORD *)(v23 + 48) == 0 )
    {
      if ( *(_DWORD *)(*(_DWORD *)(v23 + 36) + 7116) == 2 )
        sub_10081A24(v12);
      *((_DWORD *)*(&dword_105134A8 + v12) + 5048) = v22;
      return 0;
    }
    result = sub_1003D9B3(v12, &v22);
    if ( result != 0 )
      return result;
    sub_10081A24(v12);
    if ( a9 != 0 )
      sub_10049965(v12, (dword_1051D010 & 0x4000) != 0 ? 12 : 2);
    else
      sub_10049965(v12, -1);
    if ( (int)sub_1004B75B(v12) >= 0 )
    {
      if ( sub_1003E366(v12) == 1 )
        sub_100422AB(v12, 5, nullptr, nullptr, 0, 0, -1, -1);
      v21 = (int)*(&dword_105134A8 + v12);
      if ( *(_DWORD *)(v21 + 260) == 1 )
        sub_1004D59F((void *)(v21 + 168), (char *)(v21 + 7185));
      return 0;
    }
    sub_100149D8(4, off_10405C94[0], 2817, (const char *)0x121);
    return -1;
  }
  return result;
}
