__int64 __fastcall sub_1800A4930(char *a1, __int64 a2)
{
  __int64 v5; // rcx
  _DWORD *v6; // rdx
  __int64 i; // r8
  char *v8; // rcx
  char v9; // al
  char *v10; // rcx
  char v11; // al
  char *v12; // rcx
  char v13; // al
  int v14; // r8d
  char *v15; // rax
  char v16; // cl
  char *v17; // rcx
  char v18; // al
  int v19; // eax
  unsigned int v20; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 == 0 )
    return 15;
  if ( (unsigned int)sub_1800AA190(&v20) != 0 )
    return 1;
  if ( (unsigned int)sub_1800ACFC0(v20, a2) != 0 )
  {
    sub_1800AA230(&v20);
    return 1;
  }
  *(_QWORD *)(a2 + 8) = 3;
  *(_DWORD *)(a2 + 1956) = 2097150;
  *(_DWORD *)(a2 + 144) = 1;
  *(_DWORD *)(a2 + 4) = 1;
  *(_DWORD *)(a2 + 1580) = 1;
  *(_DWORD *)(a2 + 2448) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 2464) = 0;
  *(_DWORD *)(a2 + 4708) = 0;
  *(_DWORD *)(a2 + 136) = 1;
  *(_DWORD *)(a2 + 1960) = *((_DWORD *)a1 + 29);
  v5 = a2 + 1391;
  v6 = (_DWORD *)(a2 + 64);
  *(_DWORD *)a2 = 1;
  *(_DWORD *)(a2 + 4768) = 0;
  *(_DWORD *)(a2 + 140) = 0;
  for ( i = 11; i != 0; --i )
  {
    *(v6 - 11) = 0;
    *v6 = 0;
    *(_BYTE *)(v5 - 187) = byte_180526B70;
    v5 += 17;
    *(_BYTE *)(v5 - 17) = byte_180526B71;
    ++v6;
  }
  v8 = a1 + 16;
  *(_QWORD *)(a2 + 4716) = 0;
  do
  {
    v9 = *v8++;
    v8[a2 + 148 - (_QWORD)(a1 + 16) - 1] = v9;
  }
  while ( v9 != 0 );
  v10 = a1 + 141;
  do
  {
    v11 = *v10++;
    v10[a2 + 2591 - (_QWORD)(a1 + 141) - 1] = v11;
  }
  while ( v11 != 0 );
  v12 = a1 + 80;
  do
  {
    v13 = *v12++;
    v12[a2 + 661 - (_QWORD)(a1 + 80) - 1] = v13;
  }
  while ( v13 != 0 );
  v14 = 0;
  for ( *(_DWORD *)(a2 + 2468) = *((_DWORD *)a1 + 889); v14 < *((_DWORD *)a1 + 889); ++v14 )
  {
    v15 = &a1[17 * v14 + 3560];
    do
    {
      v16 = *v15++;
      v15[a2 - (_QWORD)(a1 + 3560) + 2471] = v16;
    }
    while ( v16 != 0 );
  }
  v17 = a1 + 124;
  *(_DWORD *)(a2 + 108) = *((_DWORD *)a1 + 30);
  do
  {
    v18 = *v17++;
    v17[a2 + 1584 - (_QWORD)(a1 + 124) - 1] = v18;
  }
  while ( v18 != 0 );
  *(_DWORD *)(a2 + 1200) = 1;
  *(_DWORD *)(a2 + 1704) = *((_DWORD *)a1 + 29);
  *(_DWORD *)(a2 + 2456) = *((_DWORD *)a1 + 922);
  *(_DWORD *)(a2 + 1176) = *((_DWORD *)a1 + 23);
  *(_DWORD *)(a2 + 1180) = *((_DWORD *)a1 + 24);
  *(_DWORD *)(a2 + 1184) = *((_DWORD *)a1 + 25);
  *(_DWORD *)(a2 + 1188) = *((_DWORD *)a1 + 26);
  *(_DWORD *)(a2 + 1192) = *((_DWORD *)a1 + 27);
  *(_DWORD *)(a2 + 1196) = *((_DWORD *)a1 + 28);
  v19 = *((_DWORD *)a1 + 923);
  *(_DWORD *)(a2 + 2460) = 0;
  *(_DWORD *)(a2 + 2452) = v19;
  *(_DWORD *)(a2 + 4780) = 0;
  *(_DWORD *)(a2 + 4800) = *((_DWORD *)a1 + 920);
  *(_DWORD *)(a2 + 4804) = *((_DWORD *)a1 + 921);
  *(_DWORD *)(a2 + 4760) = *((_DWORD *)a1 + 2);
  sub_1800AA230(&v20);
  return 0;
}
