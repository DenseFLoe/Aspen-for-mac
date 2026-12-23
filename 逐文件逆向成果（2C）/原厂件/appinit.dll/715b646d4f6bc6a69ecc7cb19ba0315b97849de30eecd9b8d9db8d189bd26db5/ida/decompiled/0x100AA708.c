int __cdecl sub_100AA708(int a1, char *a2)
{
  unsigned int v2; // eax
  int v3; // ecx
  int v4; // eax
  int v5; // ecx
  int v6; // eax
  const char *v7; // esi
  size_t v8; // esi
  bool v9; // cc
  _DWORD *v10; // esi
  size_t v11; // esi
  int v12; // eax
  _BYTE *v13; // esi
  _DWORD *v14; // ebp
  size_t v15; // esi
  bool v16; // zf
  size_t v17; // esi
  int v19; // [esp-4h] [ebp-A34h]
  int v20; // [esp-4h] [ebp-A34h]
  int v21; // [esp+10h] [ebp-A20h]
  _BYTE *v22; // [esp+10h] [ebp-A20h]
  _BYTE *v23; // [esp+10h] [ebp-A20h]
  int v24; // [esp+14h] [ebp-A1Ch]
  int v25; // [esp+14h] [ebp-A1Ch]
  int v26; // [esp+18h] [ebp-A18h]
  int v27; // [esp+18h] [ebp-A18h]
  __time64_t Time; // [esp+1Ch] [ebp-A14h] BYREF
  __time64_t v29; // [esp+24h] [ebp-A0Ch] BYREF
  char Src[12]; // [esp+2Ch] [ebp-A04h] BYREF
  char Str[100]; // [esp+38h] [ebp-9F8h] BYREF
  char v32[200]; // [esp+9Ch] [ebp-994h] BYREF
  char v33[252]; // [esp+164h] [ebp-8CCh] BYREF
  char v34[200]; // [esp+260h] [ebp-7D0h] BYREF
  char v35[200]; // [esp+328h] [ebp-708h] BYREF
  char Buffer[200]; // [esp+3F0h] [ebp-640h] BYREF
  char v37[200]; // [esp+4B8h] [ebp-578h] BYREF
  char v38[300]; // [esp+580h] [ebp-4B0h] BYREF
  char v39[200]; // [esp+6ACh] [ebp-384h] BYREF
  char v40[300]; // [esp+774h] [ebp-2BCh] BYREF
  char v41[200]; // [esp+8A0h] [ebp-190h] BYREF
  char v42[200]; // [esp+968h] [ebp-C8h] BYREF

  Time = 0;
  v29 = 0;
  if ( a1 == 0 )
    return 2501;
  if ( a2 == nullptr )
    return 2501;
  *(_DWORD *)a2 = 5519;
  if ( sub_10030251(a2) != 0 )
    return 2501;
  sub_100029F6(a2 + 4, (const char *)(a1 + 8), 65);
  sub_100029F6(a2 + 69, (const char *)(a1 + 7085), 65);
  *(_DWORD *)(a2 + 134) = *(_DWORD *)(a1 + 84);
  *(_DWORD *)(a2 + 138) = *(_DWORD *)(a1 + 88);
  sprintf_s(Buffer, 0xC7u, "%d", *(_DWORD *)(a1 + 92));
  sprintf_s(v35, 0xC7u, "%d", *(_DWORD *)(a1 + 96));
  sprintf_s(v34, 0xC7u, "%d", *(_DWORD *)(a1 + 100));
  if ( *(int *)(a1 + 100) >= 600 )
  {
    v2 = 0xFFFFFFFF;
    v3 = -1;
    Time = -1;
LABEL_6:
    *(_DWORD *)(a2 + 142) = v2;
    goto LABEL_7;
  }
  if ( !sub_1003E1D6(*(_DWORD *)(a1 + 19924), *(_DWORD *)(a1 + 19928)) )
  {
    sprintf_s(v41, 0xC7u, "%d", *(_DWORD *)(a1 + 19924));
    sprintf_s(v39, 0xC7u, "%d", *(_DWORD *)(a1 + 19928));
    sub_10070C62((int)v39, (int)v41, (int)Buffer, (int)v35, (int)v34, &Time);
    v3 = HIDWORD(Time);
LABEL_17:
    v2 = Time;
    goto LABEL_18;
  }
  sub_10070BAD((int)Buffer, (int)v35, (int)v34, &Time);
  v3 = HIDWORD(Time);
  if ( Time < 0 )
    goto LABEL_17;
  v2 = Time;
  if ( Time >= 86399 )
  {
    v3 = (unsigned __int64)(Time - 86399) >> 32;
    v2 = Time - 86399;
    Time -= 86399LL;
  }
LABEL_18:
  if ( v3 < 0 || v3 <= 0 && v2 < 0x7FFFFFFF )
    goto LABEL_6;
  *(_DWORD *)(a2 + 142) = -1;
LABEL_7:
  *(_DWORD *)(a2 + 4895) = v2;
  *(_DWORD *)(a2 + 4899) = v3;
  sprintf_s(Buffer, 0xC7u, "%d", *(_DWORD *)(a1 + 104));
  sprintf_s(v35, 0xC7u, "%d", *(_DWORD *)(a1 + 108));
  sprintf_s(v34, 0xC7u, "%d", *(_DWORD *)(a1 + 112));
  if ( *(int *)(a1 + 112) >= 600 )
  {
    v4 = -1;
    v5 = -1;
    v29 = -1;
LABEL_9:
    *(_DWORD *)(a2 + 146) = v4;
    goto LABEL_10;
  }
  if ( sub_1003E1D6(*(_DWORD *)(a1 + 19932), *(_DWORD *)(a1 + 19936)) )
  {
    sub_10070BAD((int)Buffer, (int)v35, (int)v34, &v29);
  }
  else
  {
    sprintf_s(v41, 0xC7u, "%d", *(_DWORD *)(a1 + 19932));
    sprintf_s(v39, 0xC7u, "%d", *(_DWORD *)(a1 + 19936));
    sub_10070C62((int)v39, (int)v41, (int)Buffer, (int)v35, (int)v34, &v29);
  }
  v5 = HIDWORD(v29);
  v4 = v29;
  if ( v29 < 0x7FFFFFFF )
    goto LABEL_9;
  *(_DWORD *)(a2 + 146) = -1;
LABEL_10:
  *(_DWORD *)(a2 + 4903) = v4;
  *(_DWORD *)(a2 + 4907) = v5;
  *(_DWORD *)(a2 + 150) = *(_DWORD *)(a1 + 132);
  *(_DWORD *)(a2 + 154) = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a2 + 158) = *(_DWORD *)(a1 + 144);
  *(_DWORD *)(a2 + 162) = *(_DWORD *)(a1 + 148);
  *(_DWORD *)(a2 + 170) = *(_DWORD *)(a1 + 152);
  *(_DWORD *)(a2 + 2543) = *(_DWORD *)(a1 + 140);
  *(_DWORD *)(a2 + 174) = *(_DWORD *)(a1 + 7104);
  v6 = 0;
  v21 = 0;
  if ( *(int *)(a1 + 7104) > 0 )
  {
    v7 = (const char *)(a1 + 626);
    v24 = a1 + 626;
    do
    {
      Str[0] = 0;
      if ( v6 >= 7 )
        return 2501;
      if ( sub_1000FA64(v7) != 0 )
        sub_1005F607((int)v7, Str, 100);
      else
        sub_100029F6(Str, v7, 100);
      sub_10002A3F(Str, "$$$", 100);
      v8 = strlen(a2 + 178);
      if ( (int)(strlen(Str) + v8) > 199 )
      {
        sub_100149D8(4, off_1040A754[0], 2313, (const char *)0xBC);
        return 2503;
      }
      sub_10002A3F(a2 + 178, Str, 151);
      v6 = v21 + 1;
      v7 = (const char *)(v24 + 65);
      v21 = v6;
      v24 += 65;
    }
    while ( v6 < *(_DWORD *)(a1 + 7104) );
  }
  *(_DWORD *)(a2 + 329) = *(_DWORD *)(a1 + 7108);
  *(_DWORD *)(a2 + 333) = *(_DWORD *)(a1 + 7112);
  sub_100029F6(a2 + 337, (const char *)(a1 + 5084), 2001);
  v25 = 0;
  v9 = *(_DWORD *)(a1 + 7120) <= 0;
  v37[0] = 0;
  if ( !v9 )
  {
    v10 = (_DWORD *)(a1 + 7124);
    v26 = a1 + 7124;
    v22 = (_BYTE *)(a1 + 11152);
    do
    {
      v19 = v10[2037];
      v32[0] = 0;
      sprintf_s(Src, 9u, "%X", v19);
      sub_100029F6(v32, Src, 200);
      sub_10002A3F(v32, "-", 200);
      if ( v25 >= 7 )
        return 2501;
      sub_10002A3F(v32, v22, 200);
      if ( *v10 != 2097150 && *v10 != -2 )
      {
        sprintf_s(v42, 0xC7u, "(%u%s)", *v10, "#");
        sub_10002A3F(v32, v42, 200);
      }
      v11 = strlen(v32);
      if ( (int)(strlen(v37) + v11) > 199 )
      {
        sub_100149D8(4, off_1040A754[0], 2351, (const char *)0xBC);
        return 2503;
      }
      sub_10002A3F(v37, v32, 200);
      sub_10002A3F(v37, "$$$", 200);
      v22 += 17;
      v10 = (_DWORD *)(v26 + 4);
      ++v25;
      v26 += 4;
    }
    while ( v25 < *(_DWORD *)(a1 + 7120) );
  }
  sub_100029F6(a2 + 2338, v37, 201);
  v12 = *(_DWORD *)(a1 + 4);
  if ( v12 == 0xFFFFFFF )
    v12 = -1;
  *(_DWORD *)(a2 + 2539) = v12;
  *(_DWORD *)(a2 + 2563) = *(_DWORD *)(a1 + 7100);
  v33[0] = 0;
  v27 = 0;
  if ( *(int *)(a1 + 7100) <= 0 )
  {
LABEL_59:
    sub_100029F6(a2 + 2587, v33, 251);
    *(_DWORD *)(a2 + 2547) = *(_DWORD *)(a1 + 136);
    *(_DWORD *)(a2 + 2551) = *(_DWORD *)(a1 + 156);
    *(_DWORD *)(a2 + 2555) = *(_DWORD *)(a1 + 160);
    *(_DWORD *)(a2 + 2559) = *(_DWORD *)(a1 + 7116);
    *(_DWORD *)(a2 + 2567) = *(_DWORD *)(a1 + 19428);
    *(_DWORD *)(a2 + 2571) = *(_DWORD *)(a1 + 19432);
    *(_DWORD *)(a2 + 2846) = *(_DWORD *)(a1 + 19444);
    *(_DWORD *)(a2 + 2579) = *(_DWORD *)(a1 + 19440);
    *(_DWORD *)(a2 + 2838) = *(_DWORD *)(a1 + 19456);
    *(_DWORD *)(a2 + 2842) = *(_DWORD *)(a1 + 19460);
    *(_DWORD *)(a2 + 2850) = *(_DWORD *)(a1 + 19468);
    *(_DWORD *)(a2 + 2854) = *(_DWORD *)(a1 + 19472);
    *(_DWORD *)(a2 + 2858) = *(_DWORD *)(a1 + 19476);
    *(_DWORD *)(a2 + 2862) = *(_DWORD *)(a1 + 19480);
    *(_DWORD *)(a2 + 2866) = *(_DWORD *)(a1 + 19484);
    *(_DWORD *)(a2 + 2870) = *(_DWORD *)(a1 + 19488);
    *(_DWORD *)(a2 + 2874) = *(_DWORD *)(a1 + 19492);
    *(_DWORD *)(a2 + 2878) = *(_DWORD *)(a1 + 19496);
    *(_DWORD *)(a2 + 2882) = *(_DWORD *)(a1 + 19500);
    *(_DWORD *)(a2 + 2886) = *(_DWORD *)(a1 + 19504);
    *(_DWORD *)(a2 + 2890) = *(_DWORD *)(a1 + 19508);
    *(_DWORD *)(a2 + 2894) = *(_DWORD *)(a1 + 80);
    sub_100029F6(a2 + 2898, (const char *)(a1 + 19524), 396);
    *(_DWORD *)(a2 + 3294) = *(_DWORD *)(a1 + 19516);
    *(_DWORD *)(a2 + 3298) = *(_DWORD *)(a1 + 19520);
    *(_DWORD *)(a2 + 4369) = *(_DWORD *)(a1 + 19920);
    return 0;
  }
  else
  {
    v13 = (_BYTE *)(a1 + 439);
    v23 = (_BYTE *)(a1 + 439);
    v14 = (_DWORD *)(a1 + 208);
    while ( 1 )
    {
      v20 = *(v14 - 11);
      v40[0] = 0;
      v38[0] = 0;
      sprintf_s(Src, 9u, "%X", v20);
      sub_10002A3F(v40, Src, 300);
      if ( *(v14 - 11) != 0 )
      {
        sub_10002A3F(v40, "-", 300);
        sub_10002A3F(v40, v13 - 187, 300);
        v15 = strlen(v40);
        if ( (int)(strlen(v33) + v15) > 249 )
        {
          sub_100149D8(4, off_1040A754[0], 2383, (const char *)0xBC);
          return 2503;
        }
        sub_10002A3F(v33, v40, 250);
        v13 = v23;
      }
      sub_10002A3F(v33, "$$$", 250);
      v16 = *v14 == 0;
      Src[0] = 0;
      if ( v16 )
      {
        sub_10002A3F(Src, "0", 10);
        sub_10002A3F(v38, Src, 300);
      }
      else
      {
        sprintf_s(Src, 9u, "%X", *v14);
        sub_10002A3F(v38, Src, 300);
        sub_10002A3F(v38, "-", 300);
        sub_10002A3F(v38, v13, 300);
      }
      v17 = strlen(v38);
      if ( (int)(strlen(v33) + v17) > 249 )
        break;
      sub_10002A3F(v33, v38, 250);
      sub_10002A3F(v33, "$$$", 250);
      v13 = v23 + 17;
      ++v14;
      ++v27;
      v23 += 17;
      if ( v27 >= *(_DWORD *)(a1 + 7100) )
        goto LABEL_59;
    }
    sub_100149D8(4, off_1040A754[0], 2411, (const char *)0xBC);
    return 2503;
  }
}
