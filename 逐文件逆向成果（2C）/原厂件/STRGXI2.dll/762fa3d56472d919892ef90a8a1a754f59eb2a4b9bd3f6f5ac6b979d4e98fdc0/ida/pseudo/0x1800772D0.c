__int64 __fastcall sub_1800772D0(char *a1, _QWORD *a2)
{
  int v3; // esi
  _DWORD *v5; // rbx
  unsigned int v7; // eax
  char *v8; // rcx
  _DWORD *v9; // rdx
  __int64 i; // r8
  char *v11; // rcx
  char v12; // al
  char *v13; // rcx
  char v14; // al
  char *v15; // rcx
  char v16; // al
  int v17; // r8d
  char *v18; // rax
  char v19; // cl
  char *v20; // rcx
  char v21; // al
  int v22; // eax
  unsigned int v23; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v5 = sub_180025470(0x1488u);
  if ( v5 == nullptr )
    return 32;
  v7 = sub_180069CB0();
  v23 = v7;
  if ( v7 == -1 )
  {
    if ( (unsigned int)sub_1800AA190(&v23) != 0 )
    {
      free(v5);
      return 1;
    }
    v7 = v23;
    v3 = 1;
  }
  sub_1800ACFC0(v7, v5);
  *((_QWORD *)v5 + 1) = 3;
  v5[489] = 2097150;
  v5[612] = 0;
  v5[4] = 0;
  v5[616] = 0;
  v5[36] = 1;
  v5[1] = 1;
  v5[395] = 1;
  v5[1177] = 0;
  v5[34] = 1;
  v5[490] = *((_DWORD *)a1 + 187);
  v8 = (char *)v5 + 1391;
  v9 = v5 + 16;
  v5[1186] = 2;
  *v5 = 1;
  v5[1192] = 0;
  v5[35] = 0;
  for ( i = 11; i != 0; --i )
  {
    *(v9 - 11) = 0;
    *v9 = 0;
    *(v8 - 187) = byte_180518150;
    v8 += 17;
    *(v8 - 17) = byte_180518151;
    ++v9;
  }
  v11 = a1 + 12;
  *(_QWORD *)(v5 + 1179) = 0;
  do
  {
    v12 = *v11++;
    v11[(char *)(v5 + 37) - (a1 + 12) - 1] = v12;
  }
  while ( v12 != 0 );
  v13 = a1 + 773;
  do
  {
    v14 = *v13++;
    v13[(char *)v5 + 2591 - (a1 + 773) - 1] = v14;
  }
  while ( v14 != 0 );
  v15 = a1 + 212;
  do
  {
    v16 = *v15++;
    v15[(char *)v5 + 661 - (a1 + 212) - 1] = v16;
  }
  while ( v16 != 0 );
  v17 = 0;
  for ( v5[617] = *((_DWORD *)a1 + 1048); v17 < *((_DWORD *)a1 + 1048); ++v17 )
  {
    v18 = &a1[17 * v17 + 4196];
    do
    {
      v19 = *v18++;
      v18[(char *)v5 - (a1 + 4196) + 2471] = v19;
    }
    while ( v19 != 0 );
  }
  v20 = a1 + 756;
  v5[27] = *((_DWORD *)a1 + 188);
  do
  {
    v21 = *v20++;
    v20[(char *)(v5 + 396) - (a1 + 756) - 1] = v21;
  }
  while ( v21 != 0 );
  v5[300] = 1;
  v5[426] = *((_DWORD *)a1 + 187);
  v5[614] = *((_DWORD *)a1 + 1080);
  v5[294] = *((_DWORD *)a1 + 181);
  v5[295] = *((_DWORD *)a1 + 182) - 1;
  v5[296] = *((_DWORD *)a1 + 183);
  v5[297] = *((_DWORD *)a1 + 184);
  v5[298] = *((_DWORD *)a1 + 185) - 1;
  v5[299] = *((_DWORD *)a1 + 186);
  v22 = *((_DWORD *)a1 + 1079);
  v5[615] = 0;
  v5[1195] = 0;
  v5[613] = v22;
  *a2 = v5;
  if ( v3 == 1 )
    sub_1800AA230(&v23);
  return 0;
}
