int __cdecl sub_10049CA7(int a1, int a2, char *a3, int a4, char *Destination)
{
  _DWORD *v6; // edi
  int v7; // ebp
  int v9; // esi
  int v10; // edx
  const char *v11; // edx
  int v12; // eax
  int v13; // eax
  bool v14; // zf
  int v15; // eax
  int v16; // eax
  char *v17; // esi
  int *v18; // edi
  int v19; // eax
  int v20; // [esp-Ch] [ebp-50h]
  int v21; // [esp+Ch] [ebp-38h]
  int v22; // [esp+10h] [ebp-34h]
  int v23; // [esp+14h] [ebp-30h] BYREF
  int v24; // [esp+18h] [ebp-2Ch]
  _DWORD *v25; // [esp+1Ch] [ebp-28h]
  int v26; // [esp+20h] [ebp-24h]
  int v27; // [esp+24h] [ebp-20h]
  int v28; // [esp+28h] [ebp-1Ch] BYREF
  int v29; // [esp+2Ch] [ebp-18h]
  int v30; // [esp+30h] [ebp-14h]
  int v31; // [esp+34h] [ebp-10h]
  int v32; // [esp+38h] [ebp-Ch] BYREF
  _DWORD *v33; // [esp+3Ch] [ebp-8h]
  int v34; // [esp+40h] [ebp-4h]
  int v35; // [esp+4Ch] [ebp+8h]

  v6 = *(&dword_1054F360 + a2);
  v27 = 0;
  v7 = 0;
  v23 = 0;
  v24 = 0;
  v25 = v6;
  if ( v6 == nullptr )
  {
    sub_100149D8(4, off_10405D34[0], 2474, (const char *)0x13);
    return 3;
  }
  v9 = v6[2020];
  v33 = v6 + 2020;
  while ( 1 )
  {
    v31 = v9;
    if ( v9 == 0 )
    {
      sub_100149D8(4, off_10405D34[0], 2817, (const char *)0x13);
      return 3;
    }
    v26 = *(_DWORD *)v9;
    if ( sub_1004BFEC(v26, a1) == 0 )
      break;
    v33 = (_DWORD *)(v9 + 60);
    v9 = *(_DWORD *)(v9 + 60);
  }
  v10 = v26;
  v35 = *(_DWORD *)(v26 + 68);
  v22 = *(_DWORD *)(v26 + 72);
  v21 = *(_DWORD *)(v26 + 104);
  v30 = *(_DWORD *)(v26 + 124);
  v29 = *(_DWORD *)(v26 + 128);
  v34 = *(_DWORD *)(v9 + 4);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(v26 + 96);
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(v10 + 104);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(v10 + 100);
  if ( Destination != nullptr )
  {
    v11 = (const char *)(v10 + 140);
    if ( *v11 != 0 )
      strncpy(Destination, v11, 0x21u);
  }
  if ( sub_10044067(a2) != 0 )
  {
    v12 = sub_1004961B(a2, (char *)(v9 + 28));
    v27 = v12;
    if ( v12 == 0 )
    {
      sub_100149D8(4, off_10405D34[0], 2508, (const char *)0x58);
      return 1;
    }
    v13 = sub_10022532(v12);
    v7 = v13;
    if ( v13 != 0 && *(_DWORD *)(v13 + 44) != 0 )
      sub_1004CC90(a2, (char *)(v9 + 28), *(_DWORD *)(v13 + 44), (int)&v23);
    else
      v23 = 0;
  }
  if ( v34 == 0 || *(_DWORD *)(v9 + 12) == 1 )
  {
    if ( *(_DWORD *)(a1 + 100) == -1 )
    {
      if ( sub_10044067(a2) != 0 && sub_10044715(a2) != 0 && v7 != 0 )
      {
        v6[2] -= *(_DWORD *)(v7 + 52);
        if ( sub_1004C85D(a2, *(_DWORD *)(v7 + 44), v23, v35, v22, v21) != 0
          || sub_1004D2A5(a2, (char *)v7, *(_DWORD *)(v7 + 44), v23, v35, v30, v29, *(_DWORD *)(v9 + 12)) != 0
          || sub_1004D2FC(a2, *(_DWORD *)(v7 + 44), *(_DWORD *)(v7 + 52), *(_DWORD *)(v7 + 56)) != 0
          || sub_1004D25E(a2, (char *)v7, *(_DWORD *)(v7 + 44), *(_DWORD *)(v7 + 32), *(_DWORD *)(v7 + 40)) != 0 )
        {
          return 1;
        }
      }
      if ( sub_10044067(a2) != 0 && sub_10044715(a2) == 0 && v7 != 0 )
      {
        v6[2] -= v22;
        if ( sub_1004D2FC(a2, *(_DWORD *)(v7 + 44), *(_DWORD *)(v7 + 52), *(_DWORD *)(v7 + 56)) != 0
          || sub_1004D25E(a2, (char *)v7, *(_DWORD *)(v7 + 44), *(_DWORD *)(v7 + 32), *(_DWORD *)(v7 + 40)) != 0 )
        {
          return 1;
        }
      }
      if ( sub_10044067(a2) == 0 )
      {
        v6[2] -= v22;
        if ( sub_1004D2FC(a2, v35, v22, v21) != 0 )
          return 1;
      }
      if ( v7 != 0 && sub_10044067(a2) != 0 )
      {
        v24 = *(_DWORD *)(v7 + 32);
        v17 = (char *)(v9 + 28);
        v18 = v6 + 2019;
        v19 = sub_100491CF(*v18, v17, v25[2018], v24);
        v25[2018] = v19;
        sub_1004A2FD(
          (int)v18,
          v17,
          v24,
          *(_DWORD *)(v7 + 36),
          *(_DWORD *)(v7 + 44),
          *(_DWORD *)(v7 + 40),
          *(_DWORD *)(v7 + 52),
          *(_DWORD *)(v7 + 56));
        v9 = v31;
        v6 = v25;
      }
      else
      {
        v24 = 0;
      }
    }
    else if ( sub_1004C5CF(a2, v35, v22, v21) != 0 )
    {
      return 1;
    }
    if ( sub_10043806(a2, *(_DWORD *)(a1 + 84), *(char **)(a1 + 16), &v32) != 0 )
      v32 = -1;
    else
      v6[v32 + 3] -= v22;
    if ( *(_DWORD *)(a1 + 100) == -1 && *(_DWORD *)(v26 + 112) == 0 && sub_10084E6C(a2, v26, a3, 0, v24, a4, 1) < 0 )
      sub_100149D8(4, off_10405D34[0], 2650, (const char *)0x43);
    goto LABEL_74;
  }
  v14 = *(_DWORD *)(a1 + 100) == -1;
  v34 = *(_DWORD *)(v9 + 16) == 1;
  v31 = *(_DWORD *)(v9 + 20);
  v28 = v31;
  if ( !v14 || sub_10044067(a2) == 0 || sub_10044715(a2) == 0 )
    goto LABEL_27;
  if ( v7 != 0 )
  {
    if ( sub_1004C85D(a2, *(_DWORD *)(v7 + 44), v23, v35, v22, v21) != 0
      || sub_1004D2A5(a2, (char *)v7, *(_DWORD *)(v7 + 44), v23, v35, v30, v29, *(_DWORD *)(v9 + 12)) != 0 )
    {
      return 1;
    }
LABEL_27:
    if ( v7 != 0 && sub_10044067(a2) != 0 )
    {
      v20 = *(_DWORD *)(a1 + 124);
      v24 = *(_DWORD *)(v7 + 32);
      v15 = sub_10085DBA(a2, (char *)(v9 + 28), *(_DWORD *)(v9 + 12), v24, *(_DWORD *)(v7 + 36), v20);
      if ( sub_1004A281(v27, v15) != 0 )
        return 1;
    }
  }
  sub_10085F1B(
    a2,
    *(_DWORD *)(v9 + 12),
    *(_DWORD *)(a1 + 48),
    *(_DWORD *)(a1 + 52),
    v22,
    *(_DWORD *)(a1 + 64),
    v34,
    *(_DWORD *)(a1 + 96),
    &v28,
    *(_DWORD *)(a1 + 100) == -1);
  if ( v31 == 1 && v28 == 0 )
  {
    if ( v35 != 0 )
    {
      if ( sub_1004AC44(a2, 0, v21) != 0 || sub_10049187(a2, 0, v21) != 0 || sub_1004AC44(a2, v35, v22 - v21) != 0 )
        return 1;
      v16 = sub_10049187(a2, v35, v22 - v21);
    }
    else
    {
      if ( sub_1004AC44(a2, 0, v21) != 0 )
        return 1;
      v16 = sub_10049187(a2, 0, v21);
    }
    if ( v16 != 0 )
      return 1;
  }
  if ( (dword_1051D010 & 0x4000) != 0
    && (unsigned int)dword_1051D014 >= 2
    && *(_DWORD *)(a1 + 100) == -1
    && *(_DWORD *)(v26 + 112) == 0
    && sub_10084E6C(a2, v26, a3, 0, v24, a4, *(_DWORD *)(v9 + 12) + 1) < 0 )
  {
    sub_100149D8(4, off_10405D34[0], 2785, (const char *)0x43);
  }
LABEL_74:
  *v33 = *(_DWORD *)(v9 + 60);
  sub_10024411(*(void ***)v9);
  free((void *)v9);
  return 0;
}
