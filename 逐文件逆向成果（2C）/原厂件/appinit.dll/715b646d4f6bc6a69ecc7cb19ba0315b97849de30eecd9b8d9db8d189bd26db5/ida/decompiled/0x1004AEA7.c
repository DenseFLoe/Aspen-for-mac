char *__cdecl sub_1004AEA7(int a1, int a2, int a3, int a4)
{
  int v4; // esi
  _DWORD *v5; // ebx
  char *i; // edi
  int v7; // ebx
  const char *v9; // eax
  int v10; // eax
  int v11; // esi
  int v12; // eax
  int v13; // ecx
  int v14; // edi
  int v15; // esi
  int v16; // eax
  int v17; // esi
  char *v18; // eax
  char *v19; // edi
  size_t v20; // esi
  size_t v21; // esi
  size_t v22; // ebx
  _BYTE *v23; // eax
  _BYTE *v24; // esi
  __int64 v25; // [esp-8h] [ebp-314h]
  int v26; // [esp+10h] [ebp-2FCh]
  int v27; // [esp+10h] [ebp-2FCh]
  _DWORD *v28; // [esp+14h] [ebp-2F8h]
  int v29; // [esp+18h] [ebp-2F4h]
  int v30; // [esp+1Ch] [ebp-2F0h]
  int v31; // [esp+20h] [ebp-2ECh]
  int v32; // [esp+24h] [ebp-2E8h]
  int v33; // [esp+28h] [ebp-2E4h]
  int v34; // [esp+2Ch] [ebp-2E0h]
  int v35; // [esp+30h] [ebp-2DCh]
  int v36; // [esp+34h] [ebp-2D8h]
  int v37; // [esp+38h] [ebp-2D4h]
  char v38[12]; // [esp+3Ch] [ebp-2D0h] BYREF
  char Str[12]; // [esp+48h] [ebp-2C4h] BYREF
  char v40[12]; // [esp+54h] [ebp-2B8h] BYREF
  char v41[12]; // [esp+60h] [ebp-2ACh] BYREF
  char v42[12]; // [esp+6Ch] [ebp-2A0h] BYREF
  char v43[12]; // [esp+78h] [ebp-294h] BYREF
  char v44[12]; // [esp+84h] [ebp-288h] BYREF
  char v45[12]; // [esp+90h] [ebp-27Ch] BYREF
  char v46[12]; // [esp+9Ch] [ebp-270h] BYREF
  char v47[12]; // [esp+A8h] [ebp-264h] BYREF
  char v48[12]; // [esp+B4h] [ebp-258h] BYREF
  char v49[12]; // [esp+C0h] [ebp-24Ch] BYREF
  char v50[12]; // [esp+CCh] [ebp-240h] BYREF
  char v51[12]; // [esp+D8h] [ebp-234h] BYREF
  char v52[12]; // [esp+E4h] [ebp-228h] BYREF
  char v53[12]; // [esp+F0h] [ebp-21Ch] BYREF
  char v54[12]; // [esp+FCh] [ebp-210h] BYREF
  char v55[24]; // [esp+108h] [ebp-204h] BYREF
  char Buffer[24]; // [esp+120h] [ebp-1ECh] BYREF
  char v57[64]; // [esp+138h] [ebp-1D4h] BYREF
  _BYTE v58[32]; // [esp+178h] [ebp-194h] BYREF
  char v59[64]; // [esp+198h] [ebp-174h] BYREF
  _BYTE v60[64]; // [esp+1D8h] [ebp-134h] BYREF
  _BYTE v61[64]; // [esp+218h] [ebp-F4h] BYREF
  _DWORD v62[19]; // [esp+258h] [ebp-B4h] BYREF
  char Destination[104]; // [esp+2A4h] [ebp-68h] BYREF

  v31 = 0;
  v4 = 0;
  v34 = 0;
  v32 = 0;
  v35 = 0;
  v30 = 0;
  v36 = 0;
  v33 = 0;
  memset(v49, 0, sizeof(v49));
  memset(v52, 0, sizeof(v52));
  memset(v44, 0, sizeof(v44));
  memset(v51, 0, sizeof(v51));
  memset(v54, 0, sizeof(v54));
  memset(v40, 0, sizeof(v40));
  memset(v50, 0, sizeof(v50));
  memset(v42, 0, sizeof(v42));
  memset(v46, 0, sizeof(v46));
  memset(v57, 0, sizeof(v57));
  memset(Destination, 0, 0x65u);
  v5 = *(&dword_1054F360 + a2);
  v28 = v5;
  v26 = sub_10044067(a2);
  v37 = sub_10044715(a2);
  if ( v5 != nullptr )
  {
    for ( i = (char *)v5[2020]; ; i = *((char **)i + 15) )
    {
      if ( i == nullptr )
        return nullptr;
      v7 = *(_DWORD *)i;
      if ( v4 == a3 )
      {
        if ( v7 == 0 )
          continue;
        if ( *(_DWORD *)(v7 + 100) == -1 )
        {
          sub_100029F6(v59, *(const char **)(v7 + 12), 64);
          if ( a4 < 7 )
            sub_100136AE(v59);
          sub_100029F6(v58, *(const char **)(v7 + 16), 32);
          if ( v26 == 0 )
            sub_100029F6(v57, (const char *)(104 * *(_DWORD *)(v7 + 68) + *v28 + 36), 64);
          if ( a4 < 7 )
            sub_100136AE(v57);
          if ( a4 >= 13 || *(__int64 *)(v7 + 48) < 0x7FFFFFFF )
            v25 = *(_QWORD *)(v7 + 48);
          else
            v25 = 0x7FFFFFFF;
          sprintf_s(Buffer, 0x14u, "%I64d", v25);
          if ( a4 >= 13 || *(__int64 *)(v7 + 56) < 0x7FFFFFFF )
            sprintf_s(v55, 0x14u, "%I64d", *(_QWORD *)(v7 + 56));
          else
            sprintf_s(v55, 0x14u, "%I64d", 0x7FFFFFFFLL);
          if ( a4 >= 13 )
          {
            v9 = *(const char **)(v7 + 136);
            if ( v9 != nullptr && *v9 != 0 )
            {
              strncpy(Destination, v9, 0x64u);
              Destination[100] = 0;
            }
          }
          sprintf_s(v45, 0xBu, "%ld", *(_DWORD *)(v7 + 80));
          sprintf_s(v41, 0xBu, "%ld", *(_DWORD *)(v7 + 4));
          sub_100029F6(v62, *(const char **)(v7 + 84), 75);
          sub_100029F6(v60, *(const char **)(v7 + 20), 64);
          sub_100029F6(v61, *(const char **)(v7 + 24), 64);
          sprintf_s(v48, 0xBu, "%d", *(_DWORD *)(v7 + 76));
          sprintf_s(v47, 0xBu, "%d", *((_DWORD *)i + 2));
          sprintf_s(v53, 0xBu, "%d", *((_DWORD *)i + 3));
          sprintf_s(v43, 0xBu, "%ld", *(_DWORD *)(a1 + 128));
          if ( a4 < 7 )
            sub_100136AE(v59);
          sprintf_s(v38, 0xBu, "%lu", *(_DWORD *)(v7 + 72));
          if ( a4 <= 16 && *(_DWORD *)(v7 + 72) >= 0x1FFFFEu )
            sprintf_s(v38, 0xBu, "%u", 2097150);
          if ( a4 >= 7 )
            sprintf_s(Str, 0xBu, "%d", *(_DWORD *)(v7 + 108));
          if ( a4 == 8 )
          {
            v10 = sub_1004961B(a2, i + 28);
            if ( v10 != 0 )
            {
              v11 = sub_10022532(v10);
              v34 = *(_DWORD *)(v11 + 32);
              v29 = *(_DWORD *)(v11 + 44);
              v12 = sub_1004AC8D(a2, v29, (char *)v11);
              v13 = v29;
              v27 = v12;
              if ( v29 == 0 )
              {
                if ( v12 != -1 )
                  goto LABEL_43;
                sub_100029F6(v57, "RnboDefTeamMemberGrp", 64);
                v32 = 0;
                v35 = 0;
                v36 = 0;
                v31 = 0;
                v30 = *(_DWORD *)(v11 + 36);
                v13 = 0;
                v33 = *((_DWORD *)i + 3);
                v12 = v27;
              }
              if ( v12 != -1 )
              {
LABEL_43:
                if ( v37 != 0 )
                {
                  v14 = 104 * v13;
                  v15 = 80 * v12;
                  sub_100029F6(
                    v57,
                    (const char *)(104 * *(_DWORD *)(v7 + 68)
                                 + 36
                                 + *(_DWORD *)(*(_DWORD *)(104 * v13 + *v28 + 100) + 80 * v12 + 76)),
                    64);
                  v16 = *(_DWORD *)(*(_DWORD *)(v14 + *v28 + 100) + v15 + 76);
                  v32 = v34 - *(_DWORD *)(v16 + 24);
                  v30 = *(_DWORD *)(v16 + 28);
                  v35 = sub_100497E0(a2, v29, v27);
                  v17 = *(_DWORD *)(*(_DWORD *)(v14 + *v28 + 100) + v15 + 76);
                  v36 = sub_1003F77F(a2) - *(_DWORD *)(v17 + 8);
                  v31 = sub_1004BF8F(a2, v29, v27);
                  v33 = *(_DWORD *)(v17 + 12);
                }
                else
                {
                  sub_100029F6(v57, (const char *)(104 * *(_DWORD *)(v11 + 44) + *v28 + 36), 64);
                }
              }
            }
            sprintf_s(v49, 0xBu, "%lu", v34);
            sprintf_s(v52, 0xBu, "%lu", *(_DWORD *)(v7 + 124) - *(_DWORD *)(v7 + 128));
            sprintf_s(v44, 0xBu, "%lu", *(_DWORD *)(v7 + 128));
            sprintf_s(v51, 0xBu, "%lu", v32);
            sprintf_s(v54, 0xBu, "%lu", v35);
            sprintf_s(v40, 0xBu, "%lu", v30);
            sprintf_s(v50, 0xBu, "%d", v36);
            sprintf_s(v42, 0xBu, "%d", v31);
            sprintf_s(v46, 0xBu, "%d", v33);
          }
          if ( a4 <= 7 )
          {
            v18 = sub_10023853("!!!", 15);
            v19 = v18;
            if ( v18 == nullptr )
              return nullptr;
            if ( a4 != 7 )
              return v18;
            v20 = strlen(v18);
            v21 = strlen(Str) + v20;
            v22 = strlen("!!!") + v21 + 2;
            v23 = sub_10014645(v22);
            v24 = v23;
            if ( v23 == nullptr )
            {
              free(v19);
              sub_100149D8(4, off_10405D44[0], 4221, (const char *)0x12);
              return nullptr;
            }
            sub_100029F6(v23, v19, v22);
            sub_10002A3F(v24, Str, v22);
            sub_10002A3F(v24, "!!!", v22);
            free(v19);
            return v24;
          }
          else if ( a4 >= 13 )
          {
            return sub_10023853("!!!", 26);
          }
          else
          {
            return sub_10023853("!!!", 25);
          }
        }
      }
      if ( v7 != 0 && *(_DWORD *)(v7 + 100) == -1 )
        ++v4;
    }
  }
  return nullptr;
}
