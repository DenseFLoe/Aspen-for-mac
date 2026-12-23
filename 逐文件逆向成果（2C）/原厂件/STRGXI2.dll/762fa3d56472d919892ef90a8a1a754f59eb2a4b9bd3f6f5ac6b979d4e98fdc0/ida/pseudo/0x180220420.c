__int64 __fastcall sub_180220420(__int64 a1, _BYTE *a2, int a3)
{
  _BYTE *v4; // r8
  unsigned __int8 *v5; // r9
  __int64 i; // r11
  int v7; // eax
  int v8; // ecx
  unsigned int v9; // ecx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rcx

  if ( a1 == 0 || a2 == nullptr || a3 < 23 )
    return 4294967294LL;
  v4 = a2 + 2;
  v5 = (unsigned __int8 *)(a1 + 1);
  for ( i = 5; i != 0; --i )
  {
    v7 = *v5;
    v4 += 4;
    v8 = *(v5 - 1) << 8;
    v5 += 3;
    v9 = *(v5 - 2) + ((v7 + v8) << 8);
    LOBYTE(v7) = v9;
    v9 >>= 6;
    *(v4 - 3) = aF3vlpz7xjthuZj_1[v7 & 0x3F];
    LOBYTE(v7) = v9;
    v10 = v9 >> 6;
    *(v4 - 4) = aF3vlpz7xjthuZj_1[v7 & 0x3F];
    *(v4 - 5) = aF3vlpz7xjthuZj_1[v10 & 0x3F];
    *(v4 - 6) = aF3vlpz7xjthuZj_1[(v10 >> 6) & 0x3F];
  }
  v11 = *(unsigned __int8 *)(a1 + 15);
  a2[21] = aF3vlpz7xjthuZj_1[v11 & 0x3F];
  a2[20] = aF3vlpz7xjthuZj_1[v11 >> 6];
  a2[22] = 0;
  return 0;
}
