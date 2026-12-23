int __cdecl sub_10028D4C(int a1, _DWORD *a2)
{
  _DWORD *v2; // esi
  int v4; // eax
  bool v5; // cc
  char *v6; // ebx
  _DWORD *v7; // ebp
  int i; // edi
  char *v9; // ebx
  int v10; // esi
  const char *v11; // ebp
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // [esp+8h] [ebp-10h] BYREF
  int v17; // [esp+Ch] [ebp-Ch]
  int v18; // [esp+10h] [ebp-8h]
  _DWORD *v19; // [esp+14h] [ebp-4h]

  v17 = 0;
  v2 = sub_10014645(0x2AF8u);
  v19 = v2;
  if ( v2 == nullptr )
    return 32;
  v4 = sub_100468D0();
  v16 = v4;
  if ( v4 == -1 )
  {
    if ( sub_1002772B(&v16) != 0 )
    {
      free(v2);
      return 1;
    }
    v4 = v16;
    v17 = 1;
  }
  sub_1005F8F7(v4, v2);
  v2[2] = 3;
  v2[489] = 2097150;
  v2[612] = 0;
  v2[4] = 0;
  v2[3] = 0;
  v2[616] = 0;
  v2[36] = 1;
  v2[1] = 1;
  v2[395] = 1;
  v2[1177] = 0;
  v2[34] = 1;
  v2[490] = *(_DWORD *)(a1 + 748);
  v5 = v2[1189] < 20;
  v2[1184] = 2;
  *v2 = 1;
  v2[1190] = 0;
  v2[35] = 0;
  if ( !v5 )
    v2[489] = -2;
  v6 = (char *)v2 + 1391;
  v7 = v2 + 16;
  for ( i = 11; i != 0; --i )
  {
    *(v7 - 11) = 0;
    *v7 = 0;
    strcpy(v6 - 187, Default);
    strcpy(v6, Default);
    v6 += 17;
    ++v7;
  }
  v2[1180] = 0;
  v2[1179] = 0;
  strcpy((char *)v2 + 148, (const char *)(a1 + 12));
  strcpy((char *)v2 + 2591, (const char *)(a1 + 773));
  strcpy((char *)v2 + 661, (const char *)(a1 + 212));
  v2[617] = *(_DWORD *)(a1 + 4192);
  v18 = 0;
  if ( *(int *)(a1 + 4192) > 0 )
  {
    v9 = (char *)(v2 + 618);
    v10 = v18;
    v11 = (const char *)(a1 + 4196);
    do
    {
      strcpy(v9, v11);
      ++v10;
      v11 += 17;
      v9 += 17;
    }
    while ( v10 < *(_DWORD *)(a1 + 4192) );
    v2 = v19;
  }
  v2[27] = *(_DWORD *)(a1 + 752);
  strcpy((char *)v2 + 1584, (const char *)(a1 + 756));
  v2[300] = 1;
  v2[426] = *(_DWORD *)(a1 + 748);
  v2[614] = *(_DWORD *)(a1 + 4320);
  v2[294] = *(_DWORD *)(a1 + 724);
  v2[295] = *(_DWORD *)(a1 + 728) - 1;
  v2[296] = *(_DWORD *)(a1 + 732);
  v2[297] = *(_DWORD *)(a1 + 736);
  v2[298] = *(_DWORD *)(a1 + 740) - 1;
  v2[299] = *(_DWORD *)(a1 + 744);
  v2[613] = *(_DWORD *)(a1 + 4316);
  v2[615] = 0;
  v2[1193] = 0;
  if ( *(int *)(a1 + 4) > 15 )
  {
    v12 = *(_DWORD *)(a1 + 4328);
    if ( v12 != -1 )
      v2[1311] = v12;
    if ( *(int *)(a1 + 4) > 15 )
    {
      v13 = *(_DWORD *)(a1 + 4332);
      if ( v13 != -1 )
        v2[1312] = v13;
      if ( *(int *)(a1 + 4) > 15 )
      {
        v14 = *(_DWORD *)(a1 + 4336);
        if ( v14 != -1 )
          v2[1313] = v14;
        if ( *(int *)(a1 + 4) > 15 )
        {
          v15 = *(_DWORD *)(a1 + 4340);
          if ( v15 != -1 )
            v2[1314] = v15;
        }
      }
    }
  }
  *a2 = v2;
  if ( v17 == 1 )
    sub_10027726(&v16);
  return 0;
}
