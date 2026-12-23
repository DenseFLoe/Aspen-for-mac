int __cdecl sub_100AC778(int a1, char *Str2, int a3, void *a4, size_t *a5, int a6)
{
  char *v6; // ebx
  int v7; // esi
  size_t *v8; // edi
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // edi
  size_t v14; // esi
  int v15; // eax
  int *v16; // eax
  int *v18; // eax
  int v19; // ecx
  int v20; // eax
  int v21; // esi
  int v22; // eax
  size_t v23; // esi
  int v24; // eax
  int v25; // esi
  size_t v26; // esi
  size_t v27; // esi
  int v28; // eax
  int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // esi
  int v32; // eax
  int v33; // eax
  int v34; // ecx
  size_t v35; // eax
  int v36; // ecx
  int v37; // esi
  char v38; // al
  char *v39; // eax
  size_t v40; // edi
  int v41; // [esp+10h] [ebp-32C8h] BYREF
  int v42; // [esp+14h] [ebp-32C4h]
  int v43; // [esp+18h] [ebp-32C0h]
  char v44[4]; // [esp+1Ch] [ebp-32BCh] BYREF
  __time64_t Time; // [esp+20h] [ebp-32B8h] BYREF
  _DWORD *v46; // [esp+28h] [ebp-32B0h] BYREF
  int v47; // [esp+2Ch] [ebp-32ACh]
  int v48; // [esp+30h] [ebp-32A8h] BYREF
  int v49; // [esp+34h] [ebp-32A4h] BYREF
  int v50; // [esp+38h] [ebp-32A0h] BYREF
  __time64_t v51; // [esp+3Ch] [ebp-329Ch] BYREF
  int v52; // [esp+44h] [ebp-3294h] BYREF
  char Src[12]; // [esp+48h] [ebp-3290h] BYREF
  __int64 v54; // [esp+54h] [ebp-3284h] BYREF
  int v55; // [esp+5Ch] [ebp-327Ch]
  char v56[12]; // [esp+60h] [ebp-3278h] BYREF
  char v57[12]; // [esp+6Ch] [ebp-326Ch] BYREF
  char v58[12]; // [esp+78h] [ebp-3260h] BYREF
  char v59[12]; // [esp+84h] [ebp-3254h] BYREF
  char v60[12]; // [esp+90h] [ebp-3248h] BYREF
  char v61[12]; // [esp+9Ch] [ebp-323Ch] BYREF
  char v62[12]; // [esp+A8h] [ebp-3230h] BYREF
  char v63[12]; // [esp+B4h] [ebp-3224h] BYREF
  char v64[12]; // [esp+C0h] [ebp-3218h] BYREF
  char v65[12]; // [esp+CCh] [ebp-320Ch] BYREF
  char v66[12]; // [esp+D8h] [ebp-3200h] BYREF
  char v67[12]; // [esp+E4h] [ebp-31F4h] BYREF
  char v68[12]; // [esp+F0h] [ebp-31E8h] BYREF
  char v69[12]; // [esp+FCh] [ebp-31DCh] BYREF
  char v70[12]; // [esp+108h] [ebp-31D0h] BYREF
  char v71[12]; // [esp+114h] [ebp-31C4h] BYREF
  char v72[12]; // [esp+120h] [ebp-31B8h] BYREF
  char v73[12]; // [esp+12Ch] [ebp-31ACh] BYREF
  char v74[12]; // [esp+138h] [ebp-31A0h] BYREF
  char v75[12]; // [esp+144h] [ebp-3194h] BYREF
  char v76[12]; // [esp+150h] [ebp-3188h] BYREF
  char v77[12]; // [esp+15Ch] [ebp-317Ch] BYREF
  char v78[12]; // [esp+168h] [ebp-3170h] BYREF
  char v79[12]; // [esp+174h] [ebp-3164h] BYREF
  char v80[12]; // [esp+180h] [ebp-3158h] BYREF
  int v81; // [esp+18Ch] [ebp-314Ch] BYREF
  int v82; // [esp+190h] [ebp-3148h] BYREF
  char v83[20]; // [esp+194h] [ebp-3144h] BYREF
  char v84[12]; // [esp+1A8h] [ebp-3130h] BYREF
  char v85[12]; // [esp+1B4h] [ebp-3124h] BYREF
  char v86[12]; // [esp+1C0h] [ebp-3118h] BYREF
  char v87[12]; // [esp+1CCh] [ebp-310Ch] BYREF
  char v88[24]; // [esp+1D8h] [ebp-3100h] BYREF
  char v89[24]; // [esp+1F0h] [ebp-30E8h] BYREF
  char v90[252]; // [esp+208h] [ebp-30D0h] BYREF
  char Str[100]; // [esp+304h] [ebp-2FD4h] BYREF
  char v92[200]; // [esp+368h] [ebp-2F70h] BYREF
  char v93[200]; // [esp+430h] [ebp-2EA8h] BYREF
  char v94[300]; // [esp+4F8h] [ebp-2DE0h] BYREF
  char v95[200]; // [esp+624h] [ebp-2CB4h] BYREF
  char Buffer[200]; // [esp+6ECh] [ebp-2BECh] BYREF
  char v97[200]; // [esp+7B4h] [ebp-2B24h] BYREF
  char v98[200]; // [esp+87Ch] [ebp-2A5Ch] BYREF
  char v99[200]; // [esp+944h] [ebp-2994h] BYREF
  char v100[200]; // [esp+A0Ch] [ebp-28CCh] BYREF
  char v101[200]; // [esp+AD4h] [ebp-2804h] BYREF
  char v102[200]; // [esp+B9Ch] [ebp-273Ch] BYREF
  char v103[200]; // [esp+C64h] [ebp-2674h] BYREF
  char v104[200]; // [esp+D2Ch] [ebp-25ACh] BYREF
  char v105[200]; // [esp+DF4h] [ebp-24E4h] BYREF
  char v106[200]; // [esp+EBCh] [ebp-241Ch] BYREF
  char v107[200]; // [esp+F84h] [ebp-2354h] BYREF
  char v108[200]; // [esp+104Ch] [ebp-228Ch] BYREF
  char v109[200]; // [esp+1114h] [ebp-21C4h] BYREF
  char v110[200]; // [esp+11DCh] [ebp-20FCh] BYREF
  char v111[200]; // [esp+12A4h] [ebp-2034h] BYREF
  char v112[200]; // [esp+136Ch] [ebp-1F6Ch] BYREF
  char v113[200]; // [esp+1434h] [ebp-1EA4h] BYREF
  char v114[200]; // [esp+14FCh] [ebp-1DDCh] BYREF
  char v115[200]; // [esp+15C4h] [ebp-1D14h] BYREF
  char v116[200]; // [esp+168Ch] [ebp-1C4Ch] BYREF
  char v117[200]; // [esp+1754h] [ebp-1B84h] BYREF
  char v118[300]; // [esp+181Ch] [ebp-1ABCh] BYREF
  char v119[200]; // [esp+1948h] [ebp-1990h] BYREF
  char v120[200]; // [esp+1A10h] [ebp-18C8h] BYREF
  char v121[200]; // [esp+1AD8h] [ebp-1800h] BYREF
  char v122[200]; // [esp+1BA0h] [ebp-1738h] BYREF
  _BYTE v123[200]; // [esp+1C68h] [ebp-1670h] BYREF
  _BYTE v124[200]; // [esp+1D30h] [ebp-15A8h] BYREF
  char v125[200]; // [esp+1DF8h] [ebp-14E0h] BYREF
  char v126[396]; // [esp+1EC0h] [ebp-1418h] BYREF
  char v127[300]; // [esp+204Ch] [ebp-128Ch] BYREF
  char v128[200]; // [esp+2178h] [ebp-1160h] BYREF
  char v129[200]; // [esp+2240h] [ebp-1098h] BYREF
  char v130[300]; // [esp+2308h] [ebp-FD0h] BYREF
  char v131[200]; // [esp+2434h] [ebp-EA4h] BYREF
  char Destination[1028]; // [esp+24FCh] [ebp-DDCh] BYREF
  char v133[516]; // [esp+2900h] [ebp-9D8h] BYREF
  char v134[2004]; // [esp+2B04h] [ebp-7D4h] BYREF
  __time64_t v135; // 0:eax.4,4:ecx.4
  __time64_t v136; // 0:eax.4,4:ecx.4

  v6 = nullptr;
  v7 = 0;
  v49 = 0;
  v54 = 0;
  v50 = 0;
  v48 = 0;
  v52 = 0;
  v41 = 0;
  v46 = nullptr;
  v55 = 0;
  v82 = 0;
  memset(Buffer, 0, sizeof(Buffer));
  memset(v92, 0, sizeof(v92));
  memset(v111, 0, sizeof(v111));
  memset(v109, 0, sizeof(v109));
  memset(v107, 0, sizeof(v107));
  memset(v105, 0, sizeof(v105));
  memset(v93, 0, sizeof(v93));
  memset(v103, 0, sizeof(v103));
  memset(v95, 0, sizeof(v95));
  memset(v98, 0, sizeof(v98));
  memset(v108, 0, sizeof(v108));
  memset(v112, 0, sizeof(v112));
  memset(v106, 0, sizeof(v106));
  memset(v118, 0, sizeof(v118));
  memset(v114, 0, sizeof(v114));
  memset(v104, 0, sizeof(v104));
  memset(v134, 0, 0x7D1u);
  memset(v94, 0, sizeof(v94));
  memset(v75, 0, sizeof(v75));
  memset(v80, 0, sizeof(v80));
  memset(v56, 0, sizeof(v56));
  memset(v78, 0, sizeof(v78));
  memset(v76, 0, sizeof(v76));
  memset(v74, 0, sizeof(v74));
  memset(v72, 0, sizeof(v72));
  memset(v70, 0, sizeof(v70));
  memset(v68, 0, sizeof(v68));
  memset(v66, 0, sizeof(v66));
  memset(v64, 0, sizeof(v64));
  memset(v62, 0, sizeof(v62));
  memset(v90, 0, 0xFAu);
  memset(v110, 0, sizeof(v110));
  memset(v102, 0, sizeof(v102));
  memset(v60, 0, sizeof(v60));
  memset(v58, 0, sizeof(v58));
  memset(v69, 0, sizeof(v69));
  memset(v77, 0, sizeof(v77));
  memset(v67, 0, sizeof(v67));
  memset(v73, 0, sizeof(v73));
  memset(v65, 0, sizeof(v65));
  memset(v79, 0, sizeof(v79));
  memset(v63, 0, sizeof(v63));
  memset(v71, 0, sizeof(v71));
  memset(v57, 0, sizeof(v57));
  memset(v61, 0, sizeof(v61));
  memset(v59, 0, sizeof(v59));
  memset(v126, 0, sizeof(v126));
  memset(v116, 0, sizeof(v116));
  memset(v99, 0, sizeof(v99));
  memset(v115, 0, sizeof(v115));
  memset(v113, 0, sizeof(v113));
  memset(v97, 0, sizeof(v97));
  memset(v100, 0, sizeof(v100));
  memset(v83, 0, 0x12u);
  memset(Destination, 0, 0x401u);
  memset(v117, 0, sizeof(v117));
  memset(v101, 0, sizeof(v101));
  memset(v44, 0, sizeof(v44));
  memset(v120, 0, sizeof(v120));
  memset(v123, 0, sizeof(v123));
  memset(v124, 0, sizeof(v124));
  memset(v88, 0, 0x15u);
  memset(v89, 0, 0x15u);
  memset(v133, 0, 0x201u);
  sub_100149D8(2, off_1040A744[0], 958, "Entered");
  if ( a4 != nullptr )
  {
    v8 = a5;
    if ( a5 != nullptr && a1 < 2000 )
    {
      memset(a4, 0, *a5);
      if ( Str2 != nullptr )
      {
        v81 = sub_100444CF(a1);
        if ( v81 == 0 )
          goto LABEL_11;
        sub_10080129(&v81, Str2, &v41);
      }
      else
      {
        v7 = sub_1004249D(a1, a3, &v41);
        v55 = v7;
      }
      if ( v7 != 0 )
      {
        sub_100149D8(4, off_1040A744[0], 994, (const char *)0xB5);
        return v7;
      }
LABEL_11:
      if ( a6 < 2 )
      {
        if ( v41 == 0 )
          goto LABEL_121;
        if ( *(_DWORD *)(*(_DWORD *)(v41 + 36) + 7116) == 2 )
          return 2502;
      }
      if ( v41 != 0 )
      {
        v10 = *(_DWORD *)(v41 + 36);
        if ( v10 != 0 )
        {
          sprintf_s(Buffer, 0xC7u, "%s", (const char *)(v10 + 8));
          sprintf_s(v103, 0xBu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 116));
          sprintf_s(v95, 0xBu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 144));
          sprintf_s(v98, 0xBu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 148));
          sprintf_s(v108, 0xBu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 164));
          sprintf_s(v112, 0xBu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 152));
          sprintf_s(v106, 0xBu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 7104));
          if ( *(_DWORD *)(*(_DWORD *)(v41 + 36) + 7104) != 0 )
          {
            sub_100029F6(v118, Default, 300);
            v11 = v41;
            v12 = *(_DWORD *)(v41 + 36);
            v42 = 0;
            if ( *(int *)(v12 + 7104) > 0 )
            {
              v13 = 0;
              do
              {
                Str[0] = 0;
                if ( v13 >= 455 )
                  return 2501;
                if ( sub_1000FA64((PCSTR)(v13 + *(_DWORD *)(v11 + 36) + 626)) != 0 )
                  sub_1005F607(v13 + *(_DWORD *)(v41 + 36) + 626, Str, 100);
                else
                  sub_100029F6(Str, (const char *)(v13 + *(_DWORD *)(v41 + 36) + 626), 100);
                sub_10002A3F(Str, "$$$", 100);
                v14 = strlen(Str);
                if ( (int)(strlen(v118) + v14) > 299 )
                  return 2501;
                sub_10002A3F(v118, Str, 300);
                v11 = v41;
                v15 = *(_DWORD *)(v41 + 36);
                v13 += 65;
              }
              while ( ++v42 < *(_DWORD *)(v15 + 7104) );
            }
          }
          else
          {
            sprintf_s(v118, 0x12Bu, "%s", "*.*.*.*");
            v11 = v41;
          }
          sprintf_s(v114, 0xBu, "%ld", *(_DWORD *)(*(_DWORD *)(v11 + 36) + 7108));
          sprintf_s(v104, 0xBu, "%ld", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 7112));
          sprintf_s(v92, 0xC7u, "%s", (const char *)(*(_DWORD *)(v41 + 36) + 7085));
          sprintf_s(v134, 0x7D1u, "%s", (const char *)(*(_DWORD *)(v41 + 36) + 5084));
          if ( a6 >= 1 )
            v134[2000] = 0;
          else
            v134[395] = 0;
          sprintf_s(v125, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 92));
          sprintf_s(v122, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 96));
          sprintf_s(v121, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 100));
          v16 = *(int **)(v41 + 36);
          if ( v16[25] >= 600 )
          {
LABEL_38:
            v135 = -1;
            Time = -1;
LABEL_39:
            sprintf_s(v107, 0x15u, "%I64d", v135);
            sprintf_s(v125, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 104));
            sprintf_s(v122, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 108));
            sprintf_s(v121, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 112));
            v18 = *(int **)(v41 + 36);
            if ( v18[28] >= 600 )
              goto LABEL_48;
            if ( sub_1003E1D6(v18[4983], v18[4984]) )
            {
              sub_10070BAD((int)v125, (int)v122, (int)v121, &v51);
            }
            else
            {
              sprintf_s(v129, 0xC7u, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19932));
              sprintf_s(v128, 0xC7u, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19936));
              sub_10070C62((int)v128, (int)v129, (int)v125, (int)v122, (int)v121, &v51);
            }
            v136 = v51;
            if ( v51 >= 0x7FFFFFFF && a6 < 5 )
            {
LABEL_48:
              v136 = -1;
              v51 = -1;
            }
            sprintf_s(v105, 0x15u, "%I64d", v136);
            v19 = v41;
            v94[0] = 0;
            v20 = *(_DWORD *)(*(_DWORD *)(v41 + 36) + 7120);
            if ( v20 != 0 )
            {
              v42 = 0;
              if ( v20 > 0 )
              {
                v21 = 7124;
                v47 = 7124;
                v43 = 11152;
                do
                {
                  v119[0] = 0;
                  sprintf_s(Src, 9u, "%X", *(_DWORD *)(*(_DWORD *)(v19 + 36) + v21 + 8148));
                  sub_100029F6(v119, Src, 200);
                  sub_10002A3F(v119, "-", 200);
                  if ( v43 >= 11271 )
                    return 2501;
                  sub_10002A3F(v119, (_BYTE *)(v43 + *(_DWORD *)(v41 + 36)), 200);
                  v22 = *(_DWORD *)(v41 + 36);
                  if ( *(_DWORD *)(v21 + v22) != 2097150 && *(_DWORD *)(v21 + v22) != -2 )
                  {
                    sprintf_s(v131, 0xC7u, "(%u%s)", *(_DWORD *)(v21 + v22), "#");
                    sub_10002A3F(v119, v131, 200);
                  }
                  v23 = strlen(v119);
                  if ( (int)(strlen(v94) + v23) > 299 )
                  {
                    sub_100149D8(4, off_1040A744[0], 1161, (const char *)0xBC);
                    return 2503;
                  }
                  sub_10002A3F(v94, v119, 300);
                  sub_10002A3F(v94, "$$$", 300);
                  v19 = v41;
                  v24 = *(_DWORD *)(v41 + 36);
                  v43 += 17;
                  v21 = v47 + 4;
                  ++v42;
                  v47 += 4;
                }
                while ( v42 < *(_DWORD *)(v24 + 7120) );
              }
            }
            v90[0] = 0;
            if ( *(int *)(*(_DWORD *)(v19 + 36) + 7100) > 0 )
            {
              v25 = 208;
              v47 = 0;
              v43 = 0;
              v42 = 208;
              while ( 1 )
              {
                v130[0] = 0;
                v127[0] = 0;
                sprintf_s(Src, 9u, "%X", *(_DWORD *)(*(_DWORD *)(v19 + 36) + v25 - 44));
                sub_10002A3F(v130, Src, 300);
                if ( *(_DWORD *)(v25 + *(_DWORD *)(v41 + 36) - 44) != 0 )
                {
                  sub_10002A3F(v130, "-", 300);
                  sub_10002A3F(v130, (_BYTE *)(v43 + 252 + *(_DWORD *)(v41 + 36)), 300);
                  v26 = strlen(v130);
                  if ( (int)(strlen(v90) + v26) > 249 )
                    break;
                  sub_10002A3F(v90, v130, 250);
                  v25 = v42;
                }
                sub_10002A3F(v90, "$$$", 250);
                Src[0] = 0;
                if ( *(_DWORD *)(v25 + *(_DWORD *)(v41 + 36)) != 0 )
                {
                  sprintf_s(Src, 9u, "%X", *(_DWORD *)(v25 + *(_DWORD *)(v41 + 36)));
                  sub_10002A3F(v127, Src, 300);
                  sub_10002A3F(v127, "-", 300);
                  sub_10002A3F(v127, (_BYTE *)(v43 + 439 + *(_DWORD *)(v41 + 36)), 300);
                }
                else
                {
                  sub_10002A3F(Src, "0", 10);
                  sub_10002A3F(v127, Src, 300);
                }
                v27 = strlen(v127);
                if ( (int)(strlen(v90) + v27) > 249 )
                  break;
                sub_10002A3F(v90, v127, 250);
                sub_10002A3F(v90, "$$$", 250);
                v19 = v41;
                v28 = *(_DWORD *)(v41 + 36);
                v43 += 17;
                v25 = v42 + 4;
                ++v47;
                v42 += 4;
                if ( v47 >= *(_DWORD *)(v28 + 7100) )
                  goto LABEL_71;
              }
              v19 = v41;
            }
LABEL_71:
            sprintf_s(v80, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v19 + 36) + 140));
            v29 = *(_DWORD *)(v41 + 36);
            v30 = *(_DWORD *)(v29 + 132);
            v31 = *(_DWORD *)(v29 + 136);
            if ( a6 <= 8 )
            {
              if ( v30 >= 0x1FFFFE )
                v30 = 2097150;
              if ( v31 >= 0x1FFFFE )
                v31 = 2097150;
            }
            sprintf_s(v93, 0xBu, "%u", v30);
            sprintf_s(v56, 0xCu, "%u", v31);
            sprintf_s(v78, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 156));
            sprintf_s(v76, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 160));
            v32 = *(_DWORD *)(*(_DWORD *)(v41 + 36) + 4);
            if ( v32 == 0xFFFFFFF )
              v32 = -1;
            sprintf_s(v75, 0xCu, "%ld", v32);
            sprintf_s(v74, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 7116));
            if ( v94[0] == 0 )
              sprintf_s(v94, 0x12Bu, "%s", (const char *)asc_102DD8D4);
            if ( v90[0] == 0 )
              sprintf_s(v90, 0xF9u, "%s", (const char *)asc_102DD8D4);
            if ( v92[0] == 0 )
              sprintf_s(v92, 0xC7u, "%s", (const char *)asc_102DD8D4);
            if ( v134[0] == 0 )
              sprintf_s(v134, 0x7D0u, "%s", (const char *)asc_102DD8D4);
            sprintf_s(v111, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 84));
            sprintf_s(v109, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 88));
            sprintf_s(v72, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 7100));
            sprintf_s(v70, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19428));
            sprintf_s(v68, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19432));
            sprintf_s(v66, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19436));
            sprintf_s(v64, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19440));
            sprintf_s(v62, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19448));
            sprintf_s(v60, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19444));
            sprintf_s(v110, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19456));
            sprintf_s(v102, 0xCu, "%lu", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19460));
            sprintf_s(v58, 0xCu, "%ld", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19468));
            sprintf_s(v69, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19472));
            sprintf_s(v77, 0xCu, "%ld", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19476));
            sprintf_s(v67, 0xCu, "%ld", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19480));
            sprintf_s(v73, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19484));
            sprintf_s(v65, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19488));
            sprintf_s(v79, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19492));
            sprintf_s(v63, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19496));
            sprintf_s(v71, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19500));
            sprintf_s(v57, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19504));
            sprintf_s(v61, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19508));
            v33 = sub_1003D8CC(*(_DWORD *)(*(_DWORD *)(v41 + 36) + 80));
            sprintf_s(v59, 0xBu, "%d", v33);
            sprintf_s(v126, 0x18Cu, "%s", (const char *)(*(_DWORD *)(v41 + 36) + 19524));
            v126[395] = 0;
            if ( a6 < 8
              || (sprintf_s(v133, 0x201u, "%s", (const char *)(*(_DWORD *)(v41 + 36) + 20036)), v133[512] = 0, a6 <= 8) )
            {
              v34 = v41;
              if ( *(_DWORD *)(*(_DWORD *)(v41 + 36) + 132) >= 0x1FFFFEu )
              {
                sprintf_s(v93, 0xBu, "%u", 2097150);
                v34 = v41;
              }
              if ( *(_DWORD *)(*(_DWORD *)(v34 + 36) + 136) >= 0x1FFFFEu )
                sprintf_s(v56, 0xCu, "%u", 2097150);
            }
            v35 = strlen(v134);
            if ( a6 < 1 && v35 - 1 <= 0x18A )
              v126[-v35 + 395] = 0;
            sprintf_s(v116, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19516));
            sprintf_s(v99, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19520));
            if ( sub_10082454(v41, &v46) != 0 || v46 == nullptr )
            {
              v36 = 0;
              v49 = 0;
              v54 = 0;
              v50 = 0;
              v48 = 0;
              v37 = 0;
            }
            else
            {
              sub_1007F904(v46, &v49, (int)&v54, &v50);
              sub_1008008E((int)v46, &v48);
              if ( v48 == 2 )
              {
                v36 = 0;
                v49 = 0;
                v54 = 0;
                v50 = 0;
              }
              else
              {
                v36 = v49;
              }
              v37 = v46[21];
            }
            sprintf_s(v115, 0xCu, "%d", v36);
            sprintf_s(v113, 0x15u, "%I64d", v54);
            sprintf_s(v97, 0xCu, "%d", v50);
            sprintf_s(v100, 0xCu, "%d", v48);
            sprintf_s(v101, 0xCu, "%d", v37);
            sprintf_s(v44, 4u, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19920));
            sub_100029F6(v123, (const char *)(*(_DWORD *)(v41 + 36) + 19940), 199);
            v123[199] = 0;
            sub_100029F6(v124, (const char *)(*(_DWORD *)(v41 + 36) + 19996), 199);
            v124[199] = 0;
            sprintf_s(v85, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19988));
            sprintf_s(v84, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19992));
            sprintf_s(v86, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 20008));
            sprintf_s(v87, 0xCu, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 20012));
            sprintf_s(v88, 0x15u, "%I64d", *(_QWORD *)(*(_DWORD *)(v41 + 36) + 20016));
            sprintf_s(v89, 0x15u, "%I64d", *(_QWORD *)(*(_DWORD *)(v41 + 36) + 20024));
            if ( *(__int64 *)(v41 + 88) < 0x7FFFFFFF || a6 >= 5 )
              sprintf_s(v120, 0x15u, "%I64d", *(_QWORD *)(v41 + 88));
            else
              sprintf_s(v120, 0x15u, "%I64d", 0x7FFFFFFFLL);
            sprintf_s(v83, 0x11u, "%s", (const char *)(v41 + 18));
            v52 = 1024;
            if ( *(_DWORD *)(v41 + 40) == -1 )
            {
              v7 = v55;
              Destination[0] = 0;
            }
            else
            {
              v7 = sub_10021F0B(*(_DWORD *)(v41 + 40), Destination, (size_t *)&v52, 0, (int)&v82, nullptr);
              if ( v7 != 0 )
                return v7;
              if ( a6 < 3 )
              {
                v38 = Destination[257];
                if ( v52 > 256 )
                  v38 = 0;
                Destination[257] = v38;
              }
            }
            sprintf_s(v117, 0xCu, "%d", *(_DWORD *)(v41 + 48));
            switch ( a6 )
            {
              case 1:
              case 2:
              case 3:
                v39 = sub_10023853("!!!", 58);
                break;
              case 4:
              case 5:
                v39 = sub_10023853("!!!", 59);
                break;
              case 6:
                v39 = sub_10023853("!!!", 65);
                break;
              case 7:
                v39 = sub_10023853("!!!", 67);
                break;
              case 8:
              case 9:
                v39 = sub_10023853("!!!", 68);
                break;
              default:
                v39 = sub_10023853("!!!", 57);
                break;
            }
            v8 = a5;
            v6 = v39;
LABEL_122:
            if ( v6 != nullptr )
            {
              v40 = *v8;
              if ( strlen(v6) >= v40 )
              {
                sub_100149D8(4, off_1040A744[0], 1907, (const char *)0xBC);
                v7 = 2503;
                *a5 = strlen(v6) + 1;
              }
              else
              {
                sub_100029F6(a4, v6, v40);
              }
              free(v6);
            }
            else
            {
              sub_100149D8(4, off_1040A744[0], 1917, (const char *)0x26);
              return 2505;
            }
            return v7;
          }
          if ( sub_1003E1D6(v16[4981], v16[4982]) )
          {
            sub_10070BAD((int)v125, (int)v122, (int)v121, &Time);
            HIDWORD(v135) = HIDWORD(Time);
            if ( Time >= 0 )
            {
              LODWORD(v135) = Time;
              if ( Time >= 86399 )
              {
                v135 = Time - 86399;
                Time -= 86399LL;
              }
LABEL_34:
              if ( v135 < 0 || SHIDWORD(v135) <= 0 && (unsigned int)v135 < 0x7FFFFFFF || a6 >= 5 )
                goto LABEL_39;
              goto LABEL_38;
            }
          }
          else
          {
            sprintf_s(v129, 0xC7u, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19924));
            sprintf_s(v128, 0xC7u, "%d", *(_DWORD *)(*(_DWORD *)(v41 + 36) + 19928));
            sub_10070C62((int)v128, (int)v129, (int)v125, (int)v122, (int)v121, &Time);
            HIDWORD(v135) = HIDWORD(Time);
          }
          LODWORD(v135) = Time;
          goto LABEL_34;
        }
      }
LABEL_121:
      v7 = 2502;
      goto LABEL_122;
    }
  }
  return 2501;
}
