int __cdecl sub_100AB0EB(int a1, char *a2)
{
  unsigned int v2; // eax
  int v3; // ecx
  int v4; // eax
  int v5; // ecx
  unsigned int v6; // eax
  int v7; // eax
  const char *v8; // ebp
  size_t v10; // esi
  int v11; // eax
  int v12; // esi
  _DWORD *v13; // ebp
  size_t v14; // esi
  _BYTE *v15; // esi
  _DWORD *v16; // ebp
  size_t v17; // esi
  bool v18; // zf
  size_t v19; // esi
  int v20; // [esp-4h] [ebp-A04h]
  int v21; // [esp-4h] [ebp-A04h]
  int v22; // [esp+10h] [ebp-9F0h]
  _BYTE *v23; // [esp+10h] [ebp-9F0h]
  _BYTE *v24; // [esp+10h] [ebp-9F0h]
  int v25; // [esp+14h] [ebp-9ECh]
  int v26; // [esp+14h] [ebp-9ECh]
  __time64_t Time; // [esp+18h] [ebp-9E8h] BYREF
  char Src[12]; // [esp+20h] [ebp-9E0h] BYREF
  __time64_t v29; // [esp+2Ch] [ebp-9D4h] BYREF
  char Str[152]; // [esp+34h] [ebp-9CCh] BYREF
  char v31[200]; // [esp+CCh] [ebp-934h] BYREF
  char v32[252]; // [esp+194h] [ebp-86Ch] BYREF
  char v33[200]; // [esp+290h] [ebp-770h] BYREF
  char Buffer[200]; // [esp+358h] [ebp-6A8h] BYREF
  char v35[200]; // [esp+420h] [ebp-5E0h] BYREF
  char v36[252]; // [esp+4E8h] [ebp-518h] BYREF
  char v37[200]; // [esp+5E4h] [ebp-41Ch] BYREF
  char v38[252]; // [esp+6ACh] [ebp-354h] BYREF
  char v39[200]; // [esp+7A8h] [ebp-258h] BYREF
  char v40[200]; // [esp+870h] [ebp-190h] BYREF
  char v41[200]; // [esp+938h] [ebp-C8h] BYREF

  if ( a1 == 0 )
    return 11;
  if ( a2 == nullptr )
    return 11;
  *(_DWORD *)a2 = 5519;
  if ( sub_10030251(a2) != 0 )
    return 11;
  sub_10002A3F(a2 + 4, (_BYTE *)(a1 + 148), 65);
  sub_10002A3F(a2 + 69, (_BYTE *)(a1 + 661), 65);
  *(_DWORD *)(a2 + 134) = *(_DWORD *)(a1 + 4708);
  *(_DWORD *)(a2 + 138) = *(_DWORD *)(a1 + 4712);
  sprintf_s(Buffer, 0xC7u, "%d", *(_DWORD *)(a1 + 1176));
  sprintf_s(v33, 0xC7u, "%d", *(_DWORD *)(a1 + 1180) + 1);
  sprintf_s(v35, 0xC7u, "%d", *(_DWORD *)(a1 + 1184) - 1900);
  if ( *(int *)(a1 + 1184) >= 600 )
  {
    v2 = 0xFFFFFFFF;
    v3 = -1;
    Time = -1;
LABEL_6:
    *(_DWORD *)(a2 + 142) = v2;
    goto LABEL_7;
  }
  if ( !sub_1003E1D6(*(_DWORD *)(a1 + 5244), *(_DWORD *)(a1 + 5248)) )
  {
    sprintf_s(v40, 0xC7u, "%d", *(_DWORD *)(a1 + 5244));
    sprintf_s(v39, 0xC7u, "%d", *(_DWORD *)(a1 + 5248));
    sub_10070C62((int)v39, (int)v40, (int)Buffer, (int)v33, (int)v35, &Time);
    v3 = HIDWORD(Time);
LABEL_20:
    v2 = Time;
    goto LABEL_21;
  }
  sub_10070BAD((int)Buffer, (int)v33, (int)v35, &Time);
  v3 = HIDWORD(Time);
  if ( Time < 0 )
    goto LABEL_20;
  v2 = Time;
  if ( Time >= 86399 )
  {
    v3 = (unsigned __int64)(Time - 86399) >> 32;
    v2 = Time - 86399;
    Time -= 86399LL;
  }
LABEL_21:
  if ( v3 < 0 || v3 <= 0 && v2 < 0x7FFFFFFF )
    goto LABEL_6;
  *(_DWORD *)(a2 + 142) = -1;
LABEL_7:
  *(_DWORD *)(a2 + 4895) = v2;
  *(_DWORD *)(a2 + 4899) = v3;
  sprintf_s(Buffer, 0xC7u, "%d", *(_DWORD *)(a1 + 1188));
  sprintf_s(v33, 0xC7u, "%d", *(_DWORD *)(a1 + 1192) + 1);
  sprintf_s(v35, 0xC7u, "%d", *(_DWORD *)(a1 + 1196) - 1900);
  if ( *(_DWORD *)(a1 + 1196) - 1900 >= 600 )
  {
    v4 = -1;
    v5 = -1;
    v29 = -1;
LABEL_9:
    *(_DWORD *)(a2 + 146) = v4;
    goto LABEL_10;
  }
  if ( sub_1003E1D6(*(_DWORD *)(a1 + 5252), *(_DWORD *)(a1 + 5256)) )
  {
    sub_10070BAD((int)Buffer, (int)v33, (int)v35, &v29);
  }
  else
  {
    sprintf_s(v40, 0xC7u, "%d", *(_DWORD *)(a1 + 5252));
    sprintf_s(v39, 0xC7u, "%d", *(_DWORD *)(a1 + 5256));
    sub_10070C62((int)v39, (int)v40, (int)Buffer, (int)v33, (int)v35, &v29);
  }
  v5 = HIDWORD(v29);
  v4 = v29;
  if ( v29 < 0x7FFFFFFF )
    goto LABEL_9;
  *(_DWORD *)(a2 + 146) = -1;
LABEL_10:
  *(_DWORD *)(a2 + 4903) = v4;
  *(_DWORD *)(a2 + 4907) = v5;
  v6 = *(_DWORD *)(a1 + 1704);
  if ( v6 >= 0x1FFFFE )
    v6 = 2097150;
  *(_DWORD *)(a2 + 150) = v6;
  *(_DWORD *)(a2 + 154) = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a2 + 158) = *(_DWORD *)(a1 + 4760);
  *(_DWORD *)(a2 + 162) = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 170) = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a2 + 2543) = *(_DWORD *)(a1 + 2448);
  *(_DWORD *)(a2 + 174) = *(_DWORD *)(a1 + 1988);
  v7 = 0;
  v22 = 0;
  if ( *(int *)(a1 + 1988) > 0 )
  {
    v8 = (const char *)(a1 + 1992);
    do
    {
      Str[0] = 0;
      if ( v7 >= 7 )
        return 11;
      if ( sub_1000FA64(v8) != 0 )
      {
        if ( sub_1005F607((int)v8, Str, 150) != 0 )
          return 11;
      }
      else
      {
        sub_100029F6(Str, v8, 150);
      }
      sub_10002A3F(Str, "$$$", 150);
      v10 = strlen(a2 + 178);
      if ( (int)(strlen(Str) + v10) > 199 )
        return 11;
      sub_10002A3F(a2 + 178, Str, 151);
      v7 = v22 + 1;
      v8 += 65;
      v22 = v7;
    }
    while ( v7 < *(_DWORD *)(a1 + 1988) );
  }
  *(_DWORD *)(a2 + 329) = *(_DWORD *)(a1 + 2464);
  *(_DWORD *)(a2 + 333) = *(_DWORD *)(a1 + 4764);
  sub_100029F6(a2 + 337, (const char *)(a1 + 2591), 2001);
  v11 = *(_DWORD *)(a1 + 1580);
  v37[0] = 0;
  if ( v11 > 7 )
    return 11;
  v12 = 0;
  v25 = 0;
  if ( v11 > 0 )
  {
    v13 = (_DWORD *)(a1 + 1960);
    v23 = (_BYTE *)(a1 + 1584);
    do
    {
      v20 = *(v13 - 463);
      v31[0] = 0;
      sprintf_s(Src, 9u, "%X", v20);
      sub_100029F6(v31, Src, 200);
      sub_10002A3F(v31, "-", 200);
      if ( v12 >= 7 )
        return 11;
      sub_10002A3F(v31, v23, 200);
      if ( *v13 != 2097150 && *v13 != -2 )
      {
        sprintf_s(v41, 0xC7u, "(%u%s)", *v13, "#");
        sub_10002A3F(v31, v41, 200);
      }
      v14 = strlen(v31);
      if ( (int)(strlen(v37) + v14) > 199 )
        return 0;
      sub_10002A3F(v37, v31, 200);
      sub_10002A3F(v37, "$$$", 200);
      v23 += 17;
      v12 = v25 + 1;
      ++v13;
      v25 = v12;
    }
    while ( v12 < *(_DWORD *)(a1 + 1580) );
  }
  sub_100029F6(a2 + 2338, v37, 201);
  *(_DWORD *)(a2 + 2539) = *(_DWORD *)(a1 + 2456);
  *(_DWORD *)(a2 + 2563) = *(_DWORD *)(a1 + 1200);
  v32[0] = 0;
  v26 = 0;
  if ( *(int *)(a1 + 1200) <= 0 )
  {
LABEL_55:
    sub_100029F6(a2 + 2587, v32, 251);
    *(_DWORD *)(a2 + 2547) = *(_DWORD *)(a1 + 1956);
    *(_DWORD *)(a2 + 2551) = *(_DWORD *)(a1 + 136);
    *(_DWORD *)(a2 + 2555) = *(_DWORD *)(a1 + 144);
    *(_DWORD *)(a2 + 2559) = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(a2 + 2567) = *(_DWORD *)(a1 + 4728);
    *(_DWORD *)(a2 + 2571) = *(_DWORD *)(a1 + 4732);
    *(_DWORD *)(a2 + 2846) = *(_DWORD *)(a1 + 4736);
    *(_DWORD *)(a2 + 2579) = *(_DWORD *)(a1 + 4748);
    *(_DWORD *)(a2 + 2838) = *(_DWORD *)(a1 + 4776);
    *(_DWORD *)(a2 + 2842) = *(_DWORD *)(a1 + 4784);
    *(_DWORD *)(a2 + 2850) = *(_DWORD *)(a1 + 4740);
    *(_DWORD *)(a2 + 2854) = *(_DWORD *)(a1 + 4788);
    *(_DWORD *)(a2 + 2858) = *(_DWORD *)(a1 + 4792);
    *(_DWORD *)(a2 + 2862) = *(_DWORD *)(a1 + 4796);
    *(_DWORD *)(a2 + 2866) = *(_DWORD *)(a1 + 4800);
    *(_DWORD *)(a2 + 2870) = *(_DWORD *)(a1 + 4804);
    *(_DWORD *)(a2 + 2874) = *(_DWORD *)(a1 + 4808);
    *(_DWORD *)(a2 + 2878) = *(_DWORD *)(a1 + 4816);
    *(_DWORD *)(a2 + 2882) = *(_DWORD *)(a1 + 4820);
    *(_DWORD *)(a2 + 2886) = *(_DWORD *)(a1 + 4824);
    *(_DWORD *)(a2 + 2890) = *(_DWORD *)(a1 + 4828);
    *(_DWORD *)(a2 + 2894) = sub_1003D8CC(*(_DWORD *)(a1 + 4756));
    sub_100029F6(a2 + 2898, (const char *)(a1 + 4840), 396);
    *(_DWORD *)(a2 + 3294) = *(_DWORD *)(a1 + 4832);
    *(_DWORD *)(a2 + 3298) = *(_DWORD *)(a1 + 4836);
    *(_DWORD *)(a2 + 4369) = *(_DWORD *)(a1 + 5236);
    sub_100029F6(a2 + 4911, (const char *)(a1 + 5260), 46);
    a2[4956] = 0;
    sub_100029F6(a2 + 4965, (const char *)(a1 + 5316), 9);
    a2[4973] = 0;
    *(_DWORD *)(a2 + 4957) = *(_DWORD *)(a1 + 5308);
    *(_DWORD *)(a2 + 4961) = *(_DWORD *)(a1 + 5312);
    *(_DWORD *)(a2 + 4974) = *(_DWORD *)(a1 + 5328);
    *(_DWORD *)(a2 + 4978) = *(_DWORD *)(a1 + 5332);
    *(_DWORD *)(a2 + 4982) = *(_DWORD *)(a1 + 6360);
    *(_DWORD *)(a2 + 4986) = *(_DWORD *)(a1 + 6364);
    *(_DWORD *)(a2 + 4990) = *(_DWORD *)(a1 + 6368);
    *(_DWORD *)(a2 + 4994) = *(_DWORD *)(a1 + 6372);
  }
  else
  {
    v15 = (_BYTE *)(a1 + 1391);
    v24 = (_BYTE *)(a1 + 1391);
    v16 = (_DWORD *)(a1 + 64);
    while ( 1 )
    {
      v21 = *(v16 - 11);
      v38[0] = 0;
      v36[0] = 0;
      sprintf_s(Src, 9u, "%X", v21);
      sub_10002A3F(v38, Src, 250);
      if ( *(v16 - 11) != 0 )
      {
        sub_10002A3F(v38, "-", 250);
        sub_10002A3F(v38, v15 - 187, 250);
        v17 = strlen(v38);
        if ( (int)(strlen(v32) + v17) > 249 )
          return 0;
        sub_10002A3F(v32, v38, 250);
        v15 = v24;
      }
      sub_10002A3F(v32, "$$$", 250);
      v18 = *v16 == 0;
      Src[0] = 0;
      if ( v18 )
      {
        sub_10002A3F(Src, "0", 10);
        sub_10002A3F(v36, Src, 250);
      }
      else
      {
        sprintf_s(Src, 9u, "%X", *v16);
        sub_10002A3F(v36, Src, 250);
        sub_10002A3F(v36, "-", 250);
        sub_10002A3F(v36, v15, 250);
      }
      v19 = strlen(v36);
      if ( (int)(strlen(v32) + v19) > 249 )
        break;
      sub_10002A3F(v32, v36, 250);
      sub_10002A3F(v32, "$$$", 250);
      v15 = v24 + 17;
      ++v16;
      ++v26;
      v24 += 17;
      if ( v26 >= *(_DWORD *)(a1 + 1200) )
        goto LABEL_55;
    }
  }
  return 0;
}
