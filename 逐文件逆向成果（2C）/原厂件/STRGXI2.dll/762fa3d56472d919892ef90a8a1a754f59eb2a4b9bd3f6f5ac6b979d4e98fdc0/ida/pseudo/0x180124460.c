__int64 __fastcall sub_180124460(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned int v8; // eax
  int v9; // r15d
  unsigned int v10; // eax
  int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  int i; // ebp
  __int64 v16; // rbx
  int j; // ebx
  int v18; // ebp
  _DWORD *v19; // rbx
  __int64 v20; // r14
  int v21; // eax
  int v22; // ebx
  int v23; // edx
  int v24; // ecx
  __int64 v25; // rax
  double v26; // xmm1_8
  int v27; // eax

  if ( a1 == 0 || a2 == 0 )
    return 2501;
  sub_1801241F0(a2);
  v4 = *(_DWORD *)(a1 + 2456);
  if ( v4 != 0 || *(int *)(a1 + 4764) < 4 )
    *(_DWORD *)(a2 + 4) = 60 * v4;
  else
    *(_DWORD *)(a2 + 4) = 0xFFFFFFF;
  sub_18002F740((void *)(a2 + 8), (_BYTE *)(a1 + 148), 65);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(a1 + 4760);
  *(_DWORD *)(a2 + 80) = *(_DWORD *)(a1 + 4764);
  *(_DWORD *)(a2 + 84) = *(_DWORD *)(a1 + 4708);
  if ( *(_DWORD *)(a1 + 4708) == 1 )
    *(_DWORD *)(a2 + 88) = *(_DWORD *)(a1 + 4712);
  *(_DWORD *)(a2 + 92) = *(_DWORD *)(a1 + 1176);
  *(_DWORD *)(a2 + 96) = *(_DWORD *)(a1 + 1180) + 1;
  *(_DWORD *)(a2 + 100) = *(_DWORD *)(a1 + 1184) - 1900;
  *(_DWORD *)(a2 + 104) = *(_DWORD *)(a1 + 1188);
  *(_DWORD *)(a2 + 108) = *(_DWORD *)(a1 + 1192) + 1;
  *(_DWORD *)(a2 + 112) = *(_DWORD *)(a1 + 1196) - 1900;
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
          *(_DWORD *)(a2 + 116) = 3;
      }
      else
      {
        *(_DWORD *)(a2 + 116) = 2;
      }
    }
    else
    {
      *(_DWORD *)(a2 + 116) = 0;
    }
  }
  else
  {
    *(_DWORD *)(a2 + 116) = 1;
  }
  v8 = *(_DWORD *)(a1 + 1704);
  v9 = 2097150;
  if ( v8 >= 0x1FFFFE )
    v8 = 2097150;
  *(_DWORD *)(a2 + 132) = v8;
  v10 = *(_DWORD *)(a1 + 1956);
  if ( v10 >= 0x1FFFFE )
    v10 = 2097150;
  v11 = 0;
  *(_DWORD *)(a2 + 136) = v10;
  *(_DWORD *)(a2 + 140) = *(_DWORD *)(a1 + 2448);
  *(_DWORD *)(a2 + 144) = *(_DWORD *)(a1 + 4768);
  *(_DWORD *)(a2 + 148) = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 152) = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a2 + 11120) = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a2 + 156) = *(_DWORD *)(a1 + 136);
  *(_DWORD *)(a2 + 160) = *(_DWORD *)(a1 + 144);
  *(_DWORD *)(a2 + 11104) = *(_DWORD *)(a1 + 1200);
  *(_DWORD *)(a2 + 11108) = *(_DWORD *)(a1 + 1988);
  if ( *(int *)(a1 + 1200) > 0 )
  {
    v12 = a2 + 164;
    v13 = a1 - a2;
    do
    {
      v14 = *(_DWORD *)(v13 + v12 - 144);
      ++v11;
      v12 += 4;
      *(_DWORD *)(v12 - 4) = v14;
      *(_DWORD *)(v12 + 40) = *(_DWORD *)(v13 + v12 - 104);
    }
    while ( v11 < *(_DWORD *)(a1 + 1200) );
  }
  for ( i = 0; i < *(_DWORD *)(a1 + 1200); ++i )
  {
    v16 = 17LL * i;
    sub_18002F740((void *)(v16 + a2 + 252), (_BYTE *)(v16 + a1 + 1204), 17);
    sub_18002F740((void *)(v16 + a2 + 439), (_BYTE *)(v16 + a1 + 1391), 17);
  }
  for ( j = 0; j < *(_DWORD *)(a1 + 1988); ++j )
    sub_18002F740((void *)(65LL * j + a2 + 626), (_BYTE *)(65LL * j + a1 + 1992), 65);
  sub_18002F740((void *)(a2 + 9088), (_BYTE *)(a1 + 2591), 2001);
  sub_18002F740((void *)(a2 + 11089), (_BYTE *)(a1 + 661), 13);
  v18 = 0;
  *(_DWORD *)(a2 + 11112) = *(_DWORD *)(a1 + 2464);
  *(_DWORD *)(a2 + 11116) = *(_DWORD *)(a1 + 4772);
  *(_DWORD *)(a2 + 11124) = *(_DWORD *)(a1 + 1580);
  if ( *(int *)(a1 + 1580) > 0 )
  {
    v19 = (_DWORD *)(a2 + 11128);
    v20 = a1 - a2;
    do
    {
      sub_18002F740((void *)(17LL * v18 + a2 + 15156), (_BYTE *)(17LL * v18 + a1 + 1584), 17);
      ++v18;
      *v19 = *(_DWORD *)((char *)v19 + v20 - 9168);
      v21 = *(_DWORD *)((char *)v19++ + v20 - 11020);
      v19[3037] = v21;
    }
    while ( v18 < *(_DWORD *)(a1 + 1580) );
  }
  v22 = 0;
  for ( *(_DWORD *)(a2 + 27308) = *(_DWORD *)(a1 + 2468); v22 < *(_DWORD *)(a1 + 2468); ++v22 )
    sub_18002F740((void *)(17LL * v22 + a2 + 27312), (_BYTE *)(17LL * v22 + a1 + 2472), 17);
  *(_DWORD *)(a2 + 27440) = *(_DWORD *)(a1 + 4736);
  *(_DWORD *)(a2 + 27444) = *(_DWORD *)(a1 + 4740);
  *(_DWORD *)(a2 + 27448) = *(_DWORD *)(a1 + 4752);
  *(_DWORD *)(a2 + 27452) = *(_DWORD *)(a1 + 4756);
  *(_QWORD *)(a2 + 27464) = *(_QWORD *)(a1 + 4728);
  *(_DWORD *)(a2 + 27456) = *(_DWORD *)(a1 + 4744);
  *(_DWORD *)(a2 + 27472) = *(_DWORD *)(a1 + 4784);
  *(_DWORD *)(a2 + 27476) = *(_DWORD *)(a1 + 4792);
  if ( *(_DWORD *)(a1 + 4764) == 7 || (unsigned int)(*(_DWORD *)(a1 + 4764) - 8) <= 1 )
    *(_DWORD *)(a2 + 27484) = 180;
  if ( *(int *)(a1 + 4764) >= 10 )
  {
    *(_DWORD *)(a2 + 27484) = *(_DWORD *)(a1 + 4748);
    *(_DWORD *)(a2 + 27488) = *(_DWORD *)(a1 + 4796);
    *(_DWORD *)(a2 + 27492) = *(_DWORD *)(a1 + 4800);
    *(_DWORD *)(a2 + 27496) = *(_DWORD *)(a1 + 4804);
    v23 = *(_DWORD *)(a1 + 4808);
    if ( v23 != 0 )
    {
      if ( *(_DWORD *)(a1 + 4820) != 0 || (v24 = *(_DWORD *)(a1 + 4816)) == 2097150 )
      {
        v9 = *(_DWORD *)(a1 + 4816);
      }
      else
      {
        v25 = *(unsigned int *)(a1 + 1704);
        if ( (_DWORD)v25 != 2097150 )
        {
          v26 = (double)v25 * (double)v24 / 100.0;
          v9 = (int)v26;
          if ( v26 > (double)(int)v26 )
            ++v9;
        }
      }
    }
    else
    {
      v9 = 0;
    }
    *(_DWORD *)(a2 + 27500) = v23;
    v27 = *(_DWORD *)(a1 + 4812);
    *(_DWORD *)(a2 + 27508) = v9;
    *(_DWORD *)(a2 + 27504) = v27;
    *(_DWORD *)(a2 + 27512) = *(_DWORD *)(a1 + 4824);
    *(_DWORD *)(a2 + 27516) = *(_DWORD *)(a1 + 4828);
    *(_DWORD *)(a2 + 27520) = *(_DWORD *)(a1 + 4832);
    *(_DWORD *)(a2 + 27524) = *(_DWORD *)(a1 + 4836);
  }
  if ( *(int *)(a1 + 4764) >= 11 )
  {
    if ( *(_DWORD *)(a1 + 4708) == 1 )
    {
      *(_DWORD *)(a2 + 27532) = *(_DWORD *)(a1 + 4840);
      *(_DWORD *)(a2 + 27536) = *(_DWORD *)(a1 + 4844);
    }
    sub_18002F740((void *)(a2 + 27540), (_BYTE *)(a1 + 4848), 396);
  }
  if ( *(int *)(a1 + 4764) < 13 )
    *(_DWORD *)(a2 + 27936) = 0;
  else
    *(_DWORD *)(a2 + 27936) = *(_DWORD *)(a1 + 5244);
  return 0;
}
