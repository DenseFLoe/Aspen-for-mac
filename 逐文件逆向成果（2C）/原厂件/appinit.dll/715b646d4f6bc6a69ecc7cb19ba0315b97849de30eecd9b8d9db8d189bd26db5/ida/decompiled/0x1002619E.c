int __cdecl sub_1002619E(int a1, int a2)
{
  int v3; // ebx
  int v4; // eax
  bool v5; // cc
  char *v6; // ebp
  _DWORD *v7; // edi
  int i; // esi
  int v9; // esi
  char *v10; // ebp
  const char *v11; // esi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  _DWORD v16[2]; // [esp+4h] [ebp-8h] BYREF

  if ( a2 == 0 )
    return 15;
  if ( sub_1002772B(v16) != 0 )
    return 1;
  v3 = 0;
  if ( sub_1005F8F7(v16[0], a2) != 0 )
  {
    v3 = 1;
  }
  else
  {
    *(_DWORD *)(a2 + 1956) = 2097150;
    *(_DWORD *)(a2 + 144) = 1;
    *(_DWORD *)(a2 + 4) = 1;
    *(_DWORD *)(a2 + 1580) = 1;
    *(_DWORD *)(a2 + 136) = 1;
    *(_DWORD *)(a2 + 8) = 3;
    *(_DWORD *)(a2 + 2448) = 0;
    *(_DWORD *)(a2 + 16) = 0;
    *(_DWORD *)(a2 + 12) = 0;
    *(_DWORD *)(a2 + 2464) = 0;
    *(_DWORD *)(a2 + 4708) = 0;
    *(_DWORD *)(a2 + 1960) = *(_DWORD *)(a1 + 116);
    v4 = *(_DWORD *)(a2 + 1956);
    v5 = *(_DWORD *)(a2 + 4756) < 20;
    *(_DWORD *)a2 = 1;
    if ( !v5 )
      v4 = -2;
    *(_DWORD *)(a2 + 4760) = 0;
    *(_DWORD *)(a2 + 140) = 0;
    *(_DWORD *)(a2 + 1956) = v4;
    v6 = (char *)(a2 + 1391);
    v7 = (_DWORD *)(a2 + 64);
    for ( i = 11; i != 0; --i )
    {
      *(v7 - 11) = 0;
      *v7 = 0;
      strcpy(v6 - 187, Default);
      strcpy(v6, Default);
      v6 += 17;
      ++v7;
    }
    v9 = a2;
    *(_DWORD *)(a2 + 4720) = 0;
    *(_DWORD *)(a2 + 4716) = 0;
    strcpy((char *)(a2 + 148), (const char *)(a1 + 16));
    strcpy((char *)(a2 + 2591), (const char *)(a1 + 141));
    strcpy((char *)(a2 + 661), (const char *)(a1 + 80));
    *(_DWORD *)(a2 + 2468) = *(_DWORD *)(a1 + 3556);
    if ( *(int *)(a1 + 3556) > 0 )
    {
      v10 = (char *)(a2 + 2472);
      v11 = (const char *)(a1 + 3560);
      do
      {
        strcpy(v10, v11);
        ++v3;
        v11 += 17;
        v10 += 17;
      }
      while ( v3 < *(_DWORD *)(a1 + 3556) );
      v9 = a2;
      v3 = 0;
    }
    *(_DWORD *)(v9 + 108) = *(_DWORD *)(a1 + 120);
    strcpy((char *)(v9 + 1584), (const char *)(a1 + 124));
    *(_DWORD *)(v9 + 1200) = 1;
    *(_DWORD *)(v9 + 1704) = *(_DWORD *)(a1 + 116);
    *(_DWORD *)(v9 + 2456) = *(_DWORD *)(a1 + 3688);
    *(_DWORD *)(v9 + 1176) = *(_DWORD *)(a1 + 92);
    *(_DWORD *)(v9 + 1180) = *(_DWORD *)(a1 + 96);
    *(_DWORD *)(v9 + 1184) = *(_DWORD *)(a1 + 100);
    if ( *(int *)(a1 + 4) > 15 )
    {
      v12 = *(_DWORD *)(a1 + 3700);
      if ( v12 != -1 )
        *(_DWORD *)(v9 + 5244) = v12;
      if ( *(int *)(a1 + 4) > 15 )
      {
        v13 = *(_DWORD *)(a1 + 3704);
        if ( v13 != -1 )
          *(_DWORD *)(v9 + 5248) = v13;
      }
    }
    *(_DWORD *)(v9 + 1188) = *(_DWORD *)(a1 + 104);
    *(_DWORD *)(v9 + 1192) = *(_DWORD *)(a1 + 108);
    *(_DWORD *)(v9 + 1196) = *(_DWORD *)(a1 + 112);
    if ( *(int *)(a1 + 4) > 15 )
    {
      v14 = *(_DWORD *)(a1 + 3708);
      if ( v14 != -1 )
        *(_DWORD *)(v9 + 5252) = v14;
      if ( *(int *)(a1 + 4) > 15 )
      {
        v15 = *(_DWORD *)(a1 + 3712);
        if ( v15 != -1 )
          *(_DWORD *)(v9 + 5256) = v15;
      }
    }
    *(_DWORD *)(v9 + 2452) = *(_DWORD *)(a1 + 3692);
    *(_DWORD *)(v9 + 2460) = 0;
    *(_DWORD *)(v9 + 4772) = 0;
    *(_DWORD *)(v9 + 4792) = *(_DWORD *)(a1 + 3680);
    *(_DWORD *)(v9 + 4796) = *(_DWORD *)(a1 + 3684);
    *(_DWORD *)(v9 + 4752) = *(_DWORD *)(a1 + 8);
  }
  sub_10027726(v16);
  return v3;
}
