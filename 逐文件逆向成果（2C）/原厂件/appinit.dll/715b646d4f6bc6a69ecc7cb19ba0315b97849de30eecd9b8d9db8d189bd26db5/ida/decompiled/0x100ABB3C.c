int __cdecl sub_100ABB3C(int a1, char *a2)
{
  char *v3; // edi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ebx
  unsigned int v10; // eax
  int v11; // ebp
  _DWORD *v12; // ecx
  _DWORD *v13; // edx
  int v14; // ebx
  char *v15; // ebp
  const char *v16; // edi
  int v17; // ebp
  const char *v18; // ebx
  char *v19; // edi
  const char *v20; // eax
  _DWORD *v21; // ebp
  char *v22; // ebx
  _DWORD *v23; // edi
  int v24; // ebp
  const char *v25; // ebx
  char *v26; // edi
  int v27; // edx
  int v28; // ecx
  unsigned int v29; // eax
  double v30; // xmm1_8
  int v32; // [esp+8h] [ebp-4h]
  int v33; // [esp+10h] [ebp+4h]

  if ( a1 == 0 )
    return 2501;
  v3 = a2;
  if ( a2 == nullptr )
    return 2501;
  sub_100AA48F(a2);
  v4 = *(_DWORD *)(a1 + 2456);
  if ( v4 != 0 || *(int *)(a1 + 4756) < 4 )
    *((_DWORD *)a2 + 1) = 60 * v4;
  else
    *((_DWORD *)a2 + 1) = 0xFFFFFFF;
  sub_100029F6(a2 + 8, (const char *)(a1 + 148), 65);
  *((_DWORD *)a2 + 19) = *(_DWORD *)(a1 + 4752);
  *((_DWORD *)a2 + 20) = *(_DWORD *)(a1 + 4756);
  *((_DWORD *)a2 + 21) = *(_DWORD *)(a1 + 4708);
  if ( *(_DWORD *)(a1 + 4708) == 1 )
    *((_DWORD *)a2 + 22) = *(_DWORD *)(a1 + 4712);
  *((_DWORD *)a2 + 23) = *(_DWORD *)(a1 + 1176);
  *((_DWORD *)a2 + 24) = *(_DWORD *)(a1 + 1180) + 1;
  *((_DWORD *)a2 + 25) = *(_DWORD *)(a1 + 1184) - 1900;
  *((_DWORD *)a2 + 26) = *(_DWORD *)(a1 + 1188);
  *((_DWORD *)a2 + 27) = *(_DWORD *)(a1 + 1192) + 1;
  *((_DWORD *)a2 + 28) = *(_DWORD *)(a1 + 1196) - 1900;
  v5 = *(_DWORD *)(a1 + 8);
  if ( v5 != 0 )
  {
    v6 = v5 - 1;
    if ( v6 != 0 )
    {
      v7 = v6 - 1;
      if ( v7 != 0 )
      {
        if ( v7 == 1 )
          *((_DWORD *)a2 + 29) = 3;
      }
      else
      {
        *((_DWORD *)a2 + 29) = 2;
      }
    }
    else
    {
      *((_DWORD *)a2 + 29) = 0;
    }
  }
  else
  {
    *((_DWORD *)a2 + 29) = 1;
  }
  v8 = *(_DWORD *)(a1 + 1704);
  v9 = 2097150;
  if ( *(int *)(a1 + 4756) > 19 )
  {
    if ( v8 >= 0xFFFFFFFE )
      v8 = 0xFFFFFFFE;
  }
  else if ( v8 >= 0x1FFFFE )
  {
    v8 = 2097150;
  }
  *((_DWORD *)a2 + 33) = v8;
  v10 = *(_DWORD *)(a1 + 1956);
  if ( *(int *)(a1 + 4756) > 19 )
  {
    if ( v10 >= 0xFFFFFFFE )
      v10 = 0xFFFFFFFE;
  }
  else if ( v10 >= 0x1FFFFE )
  {
    v10 = 2097150;
  }
  *((_DWORD *)a2 + 34) = v10;
  *((_DWORD *)a2 + 35) = *(_DWORD *)(a1 + 2448);
  *((_DWORD *)a2 + 36) = *(_DWORD *)(a1 + 4760);
  *((_DWORD *)a2 + 37) = *(_DWORD *)(a1 + 16);
  *((_DWORD *)a2 + 38) = *(_DWORD *)(a1 + 12);
  *((_DWORD *)a2 + 1779) = *(_DWORD *)(a1 + 4);
  *((_DWORD *)a2 + 39) = *(_DWORD *)(a1 + 136);
  *((_DWORD *)a2 + 40) = *(_DWORD *)(a1 + 144);
  *((_DWORD *)a2 + 1775) = *(_DWORD *)(a1 + 1200);
  v11 = 0;
  *((_DWORD *)a2 + 1776) = *(_DWORD *)(a1 + 1988);
  if ( *(int *)(a1 + 1200) > 0 )
  {
    v12 = a2 + 208;
    v13 = (_DWORD *)(a1 + 64);
    do
    {
      *(v12 - 11) = *(v13 - 11);
      *v12 = *v13;
      ++v11;
      ++v13;
      ++v12;
    }
    while ( v11 < *(_DWORD *)(a1 + 1200) );
  }
  if ( *(int *)(a1 + 1200) > 0 )
  {
    v14 = 0;
    v15 = a2 + 439;
    v16 = (const char *)(a1 + 1391);
    do
    {
      sub_100029F6(v15 - 187, v16 - 187, 17);
      sub_100029F6(v15, v16, 17);
      ++v14;
      v16 += 17;
      v15 += 17;
    }
    while ( v14 < *(_DWORD *)(a1 + 1200) );
    v3 = a2;
    v9 = 2097150;
  }
  v17 = 0;
  if ( *(int *)(a1 + 1988) > 0 )
  {
    v18 = (const char *)(a1 + 1992);
    v19 = v3 + 626;
    do
    {
      sub_100029F6(v19, v18, 65);
      ++v17;
      v18 += 65;
      v19 += 65;
    }
    while ( v17 < *(_DWORD *)(a1 + 1988) );
    v3 = a2;
    v9 = 2097150;
  }
  sub_100029F6(v3 + 5084, (const char *)(a1 + 2591), 2001);
  sub_100029F6(v3 + 7085, (const char *)(a1 + 661), 13);
  v33 = 0;
  *((_DWORD *)v3 + 1777) = *(_DWORD *)(a1 + 2464);
  *((_DWORD *)v3 + 1778) = *(_DWORD *)(a1 + 4764);
  *((_DWORD *)v3 + 1780) = *(_DWORD *)(a1 + 1580);
  if ( *(int *)(a1 + 1580) > 0 )
  {
    v20 = (const char *)(a1 + 1584);
    v21 = v3 + 15272;
    v22 = v3 + 11152;
    v32 = a1 + 1584;
    v23 = (_DWORD *)(a1 + 108);
    do
    {
      sub_100029F6(v22, v20, 17);
      *(v21 - 2037) = v23[463];
      *v21 = *v23;
      v20 = (const char *)(v32 + 17);
      v22 += 17;
      ++v33;
      ++v23;
      ++v21;
      v32 += 17;
    }
    while ( v33 < *(_DWORD *)(a1 + 1580) );
    v3 = a2;
    v9 = 2097150;
  }
  v24 = 0;
  *((_DWORD *)v3 + 4825) = *(_DWORD *)(a1 + 2468);
  if ( *(int *)(a1 + 2468) > 0 )
  {
    v25 = (const char *)(a1 + 2472);
    v26 = v3 + 19304;
    do
    {
      sub_100029F6(v26, v25, 17);
      ++v24;
      v25 += 17;
      v26 += 17;
    }
    while ( v24 < *(_DWORD *)(a1 + 2468) );
    v3 = a2;
    v9 = 2097150;
  }
  *((_DWORD *)v3 + 4857) = *(_DWORD *)(a1 + 4728);
  *((_DWORD *)v3 + 4858) = *(_DWORD *)(a1 + 4732);
  *((_DWORD *)v3 + 4859) = *(_DWORD *)(a1 + 4744);
  *((_DWORD *)v3 + 4860) = *(_DWORD *)(a1 + 4748);
  *((_QWORD *)v3 + 2431) = *(int *)(a1 + 4724);
  *((_DWORD *)v3 + 4861) = *(_DWORD *)(a1 + 4736);
  *((_DWORD *)v3 + 4864) = *(_DWORD *)(a1 + 4776);
  *((_DWORD *)v3 + 4865) = *(_DWORD *)(a1 + 4784);
  if ( *(_DWORD *)(a1 + 4756) == 7 || (unsigned int)(*(_DWORD *)(a1 + 4756) - 8) <= 1 )
    *((_DWORD *)v3 + 4867) = 180;
  if ( *(int *)(a1 + 4756) >= 10 )
  {
    *((_DWORD *)v3 + 4867) = *(_DWORD *)(a1 + 4740);
    *((_DWORD *)v3 + 4868) = *(_DWORD *)(a1 + 4788);
    *((_DWORD *)v3 + 4869) = *(_DWORD *)(a1 + 4792);
    *((_DWORD *)v3 + 4870) = *(_DWORD *)(a1 + 4796);
    v27 = *(_DWORD *)(a1 + 4800);
    if ( v27 != 0 )
    {
      if ( *(_DWORD *)(a1 + 4812) != 0 || (v28 = *(_DWORD *)(a1 + 4808)) == 2097150 )
      {
        v9 = *(_DWORD *)(a1 + 4808);
      }
      else
      {
        v29 = *(_DWORD *)(a1 + 1704);
        if ( v29 != 2097150 )
        {
          v30 = (double)v29 * (double)v28 / 100.0;
          v9 = (int)v30;
          if ( v30 > (double)(int)v30 )
            ++v9;
        }
      }
    }
    else
    {
      v9 = 0;
    }
    *((_DWORD *)v3 + 4871) = v27;
    *((_DWORD *)v3 + 4872) = *(_DWORD *)(a1 + 4804);
    *((_DWORD *)v3 + 4873) = v9;
    *((_DWORD *)v3 + 4874) = *(_DWORD *)(a1 + 4816);
    *((_DWORD *)v3 + 4875) = *(_DWORD *)(a1 + 4820);
    *((_DWORD *)v3 + 4876) = *(_DWORD *)(a1 + 4824);
    *((_DWORD *)v3 + 4877) = *(_DWORD *)(a1 + 4828);
  }
  if ( *(int *)(a1 + 4756) >= 11 )
  {
    if ( *(_DWORD *)(a1 + 4708) == 1 )
    {
      *((_DWORD *)v3 + 4879) = *(_DWORD *)(a1 + 4832);
      *((_DWORD *)v3 + 4880) = *(_DWORD *)(a1 + 4836);
    }
    sub_100029F6(v3 + 19524, (const char *)(a1 + 4840), 396);
  }
  if ( *(int *)(a1 + 4756) >= 13 )
    *((_DWORD *)v3 + 4980) = *(_DWORD *)(a1 + 5236);
  if ( *(int *)(a1 + 4756) >= 16 )
  {
    *((_DWORD *)v3 + 4982) = *(_DWORD *)(a1 + 5248);
    *((_DWORD *)v3 + 4981) = *(_DWORD *)(a1 + 5244);
    *((_DWORD *)v3 + 4984) = *(_DWORD *)(a1 + 5256);
    *((_DWORD *)v3 + 4983) = *(_DWORD *)(a1 + 5252);
    sub_100029F6(v3 + 19940, (const char *)(a1 + 5260), 46);
    v3[19985] = 0;
    sub_100029F6(v3 + 19996, (const char *)(a1 + 5316), 9);
    v3[20004] = 0;
    *((_DWORD *)v3 + 4997) = *(_DWORD *)(a1 + 5308);
    *((_DWORD *)v3 + 4998) = *(_DWORD *)(a1 + 5312);
    *((_DWORD *)v3 + 5002) = *(_DWORD *)(a1 + 5328);
    *((_DWORD *)v3 + 5003) = *(_DWORD *)(a1 + 5332);
  }
  if ( *(int *)(a1 + 4756) >= 17 )
  {
    *((_DWORD *)v3 + 5004) = *(_DWORD *)(a1 + 6360);
    *((_DWORD *)v3 + 5005) = *(_DWORD *)(a1 + 6364);
    *((_DWORD *)v3 + 5006) = *(_DWORD *)(a1 + 6368);
    *((_DWORD *)v3 + 5007) = *(_DWORD *)(a1 + 6372);
  }
  if ( *(int *)(a1 + 4756) >= 19 )
  {
    *((_DWORD *)v3 + 5138) = *(_DWORD *)(a1 + 10992);
    *((_DWORD *)v3 + 5139) = *(_DWORD *)(a1 + 10996);
    sub_100029F6(v3 + 20036, (const char *)(a1 + 10472), 513);
  }
  return 0;
}
