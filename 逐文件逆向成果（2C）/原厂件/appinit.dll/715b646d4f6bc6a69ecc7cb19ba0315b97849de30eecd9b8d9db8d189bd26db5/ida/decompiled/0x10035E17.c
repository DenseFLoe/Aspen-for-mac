void *__cdecl sub_10035E17(const char *Src, char *Source)
{
  void *v2; // esi
  int v3; // eax
  int v4; // eax
  int v5; // ebp
  _DWORD *v6; // eax
  void *v7; // eax
  void *v8; // eax
  int v9; // eax
  _DWORD *v10; // ecx
  void *v11; // eax
  void *v12; // eax
  int *v13; // eax
  int v14; // edi
  void *v15; // eax
  void *v16; // edx
  size_t v17; // eax
  size_t v18; // eax
  float v19; // xmm4_4
  int v20; // ebx
  int v21; // ecx
  float v22; // xmm0_4
  int v23; // edx
  int v24; // ecx
  float v25; // xmm3_4
  float v26; // xmm0_4
  float v27; // xmm2_4
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int (__stdcall *v31)(_DWORD); // eax
  char *v32; // ecx
  int (__stdcall *v33)(_DWORD); // eax
  char *v34; // ecx
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  int v39; // eax
  size_t v40; // edx
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // eax
  int v48; // ebx
  int v49; // eax
  int v50; // eax
  int v51; // ecx
  int v52; // eax
  void *v53; // eax
  void *v54; // ebx
  int v55; // ebp
  int *v57; // [esp-20h] [ebp-F6Ch]
  void *v58; // [esp-14h] [ebp-F60h]
  void *v59; // [esp-14h] [ebp-F60h]
  int v60; // [esp-10h] [ebp-F5Ch]
  int v61; // [esp-10h] [ebp-F5Ch]
  int v62; // [esp-8h] [ebp-F54h]
  int v63; // [esp-8h] [ebp-F54h]
  int v64; // [esp-4h] [ebp-F50h]
  int v65; // [esp-4h] [ebp-F50h]
  int v66; // [esp+10h] [ebp-F3Ch] BYREF
  float v67; // [esp+14h] [ebp-F38h]
  int v68; // [esp+18h] [ebp-F34h]
  size_t v69; // [esp+1Ch] [ebp-F30h]
  int *v70; // [esp+20h] [ebp-F2Ch]
  _DWORD v71[3]; // [esp+24h] [ebp-F28h]
  int v72; // [esp+30h] [ebp-F1Ch]
  int v73; // [esp+34h] [ebp-F18h] BYREF
  int v74; // [esp+38h] [ebp-F14h]
  int v75; // [esp+3Ch] [ebp-F10h] BYREF
  int v76; // [esp+40h] [ebp-F0Ch]
  _DWORD v77[6]; // [esp+44h] [ebp-F08h]
  _BYTE v78[32]; // [esp+5Ch] [ebp-EF0h] BYREF
  WCHAR WideCharStr[32]; // [esp+7Ch] [ebp-ED0h] BYREF
  _BYTE v80[128]; // [esp+BCh] [ebp-E90h] BYREF
  _DWORD v81[65]; // [esp+13Ch] [ebp-E10h] BYREF
  char Destination[256]; // [esp+240h] [ebp-D0Ch] BYREF
  char v83[1028]; // [esp+340h] [ebp-C0Ch] BYREF
  char Str2[1028]; // [esp+744h] [ebp-808h] BYREF
  char Str1[1028]; // [esp+B48h] [ebp-404h] BYREF

  v66 = 0;
  v67 = 0.0;
  v72 = 0;
  v2 = sub_10014645(0x1D4Cu);
  if ( v2 == nullptr )
    return nullptr;
  sub_10013977(Source, WideCharStr, 64);
  if ( (sub_1000FC16() & 1) == 0 )
  {
    free(v2);
    return nullptr;
  }
  if ( sub_1000D869() < 0 )
  {
    v3 = sub_1001E8E2(23, 2, 0);
    if ( v3 < 0 )
    {
      sub_100149D8(4, off_10405C64[0], 996, (const char *)0x1A);
      free(v2);
      return nullptr;
    }
    sub_1000DC7A(v3);
  }
  v4 = sub_1000D2C0();
  v5 = 1;
  v68 = 1;
  if ( sub_1001EFA1((int)WideCharStr, Destination, 1, 23, 2, &v66, v4) == -1 )
  {
    sub_100149D8(4, off_10405C64[0], 1009, (const char *)0x19);
LABEL_9:
    free(v2);
    sub_1001EF7D(v66);
    return nullptr;
  }
  if ( dword_10405C70 != 0 )
  {
    v6 = (_DWORD *)sub_1000D525();
    if ( v6 != nullptr )
      sub_1002252A(v6);
    dword_10405C70 = 0;
  }
  if ( strlen(Src) <= 0x58C )
  {
    v11 = sub_10014645(0x598u);
    dword_1050CBB4 = v11;
    if ( v11 == nullptr )
      goto LABEL_16;
    memset(v11, 0, 0x598u);
    v12 = sub_10014645(0x598u);
    dword_1050CBB8 = v12;
    if ( v12 == nullptr )
    {
      if ( dword_1050CBB4 != nullptr )
      {
        free(dword_1050CBB4);
        dword_1050CBB4 = nullptr;
      }
      goto LABEL_16;
    }
    memset(v12, 0, 0x598u);
  }
  else
  {
    v5 = 0;
    v7 = sub_10014645(0x1D58u);
    dword_1050CBAC = v7;
    if ( v7 == nullptr )
    {
LABEL_16:
      free(v2);
      sub_1001EF7D(v66);
      return nullptr;
    }
    memset(v7, 0, 0x1D58u);
    v8 = sub_10014645(0x1D58u);
    dword_1050CBB0 = v8;
    if ( v8 == nullptr )
    {
      if ( dword_1050CBAC != nullptr )
      {
        free(dword_1050CBAC);
        dword_1050CBAC = nullptr;
      }
      goto LABEL_16;
    }
    memset(v8, 0, 0x1D58u);
    if ( dword_1050CBAC != nullptr )
    {
      v9 = sub_1000E1C9();
      v10 = dword_1050CBAC;
      goto LABEL_28;
    }
  }
  v9 = sub_1000E1C9();
  v10 = dword_1050CBB4;
LABEL_28:
  v10[2] = v9;
  v13 = (int *)sub_1000D525();
  v70 = v13;
  if ( v13 == nullptr )
  {
    sub_100149D8(4, off_10405C64[0], 1104, (const char *)0x5E);
    goto LABEL_157;
  }
  v14 = sub_10035D54(*v13, Source, Destination);
  if ( v14 != 0 )
  {
    *(_DWORD *)(v14 + 8) = v66;
  }
  else
  {
    v15 = malloc(0xD4u);
    v14 = (int)v15;
    if ( v15 == nullptr )
    {
      sub_100149D8(4, off_10405C64[0], 1126, (const char *)0x12);
LABEL_157:
      free(v2);
      if ( v5 != 0 )
      {
        if ( dword_1050CBB4 != nullptr )
        {
          free(dword_1050CBB4);
          dword_1050CBB4 = nullptr;
        }
        if ( dword_1050CBB8 != nullptr )
        {
          free(dword_1050CBB8);
          dword_1050CBB8 = nullptr;
        }
      }
      else
      {
        if ( dword_1050CBAC != nullptr )
        {
          free(dword_1050CBAC);
          dword_1050CBAC = nullptr;
        }
        if ( dword_1050CBB0 != nullptr )
        {
          free(dword_1050CBB0);
          dword_1050CBB0 = nullptr;
        }
      }
      sub_1001EF7D(v66);
      return nullptr;
    }
    *((_DWORD *)v15 + 2) = v66;
    strncpy((char *)v15 + 12, Source, 0x63u);
    *(_BYTE *)(v14 + 111) = 0;
    strncpy((char *)(v14 + 112), Destination, 0x63u);
    v57 = v70;
    *(_BYTE *)(v14 + 211) = 0;
    *(_DWORD *)v14 = 1;
    sub_10022554(v57, v14);
  }
  v16 = dword_1050CBAC;
  if ( v5 != 0 || dword_1050CBAC == nullptr )
  {
    *(_DWORD *)dword_1050CBB4 = *(_DWORD *)v14 & 0x1FFF;
    if ( v5 != 0 )
    {
LABEL_52:
      if ( strlen(Src) >= 0x58C )
        v18 = 1420;
      else
        v18 = strlen(Src) + 1;
      memmove((char *)dword_1050CBB4 + 12, Src, v18);
      goto LABEL_56;
    }
  }
  else
  {
    *(_DWORD *)dword_1050CBAC = *(_DWORD *)v14 & 0x1FFF;
  }
  if ( v16 == nullptr )
    goto LABEL_52;
  if ( strlen(Src) >= 0x1D4C )
    v17 = 7500;
  else
    v17 = strlen(Src) + 1;
  memmove((char *)dword_1050CBAC + 12, Src, v17);
LABEL_56:
  v69 = strlen(Src) + 13;
  memset(&dword_1050CC88, 0, 0x1D58u);
  v19 = 1.0;
  v20 = sub_1000D4CF();
  v74 = v20;
  v77[0] = 1065353216;
  v21 = 1;
  do
  {
    v22 = *(float *)&v77[v21++ - 1] * 1.3f;
    *(float *)&v77[v21 - 1] = v22;
    v19 = v19 + v22;
  }
  while ( v21 < 3 );
  v23 = 0;
  v24 = 0;
  v25 = (float)v20;
  v26 = 0.0;
  do
  {
    v27 = (float)(*(float *)&v77[v24] * v25) / v19;
    v28 = (int)v27;
    *(float *)&v77[v24 + 3] = v27;
    v71[v24] = (int)v27;
    if ( v20 > 0 )
    {
      if ( (float)(v27 - (float)v28) > 0.5 )
        v71[v24] = v28 + 1;
      v29 = v71[v24];
      v26 = v67;
      if ( v29 < 1 )
        v29 = v68;
      v71[v24] = v29;
    }
    v23 += v71[v24];
    v26 = v26 + v27;
    ++v24;
    v67 = v26;
  }
  while ( v24 < 2 );
  if ( v20 == 1 || v20 == 2 )
  {
    *(float *)&v77[v24 + 3] = v25 - v26;
  }
  else
  {
    v30 = v20 - v23;
    v71[v24] = v20 - v23;
    if ( v20 - v23 < 0 )
      v30 = 0;
    v71[v24] = v30;
    if ( v20 > 0 && (int)v71[v24] < 1 )
      v71[v24] = 1;
  }
  v70 = nullptr;
  v68 = 1;
  if ( v5 == 1 )
  {
    memset(dword_1050CBB8, 0, 0x598u);
    *(_DWORD *)dword_1050CBB8 = sub_1001E8C3(*(_DWORD *)dword_1050CBB4);
    *((_DWORD *)dword_1050CBB8 + 1) = sub_1001E8C3(*((_DWORD *)dword_1050CBB4 + 1));
    v31 = sub_1001E8C3(*((_DWORD *)dword_1050CBB4 + 2));
    v32 = (char *)dword_1050CBB8;
    *((_DWORD *)dword_1050CBB8 + 2) = v31;
    memmove(v32 + 12, (char *)dword_1050CBB4 + 12, 0x58Cu);
  }
  else
  {
    memset(dword_1050CBB0, 0, 0x1D58u);
    *(_DWORD *)dword_1050CBB0 = sub_1001E8C3(*(_DWORD *)dword_1050CBAC);
    *((_DWORD *)dword_1050CBB0 + 1) = sub_1001E8C3(*((_DWORD *)dword_1050CBAC + 1));
    v33 = sub_1001E8C3(*((_DWORD *)dword_1050CBAC + 2));
    v34 = (char *)dword_1050CBB0;
    *((_DWORD *)dword_1050CBB0 + 2) = v33;
    memmove(v34 + 12, (char *)dword_1050CBAC + 12, 0x1D4Cu);
  }
  v35 = 0;
LABEL_78:
  v67 = *(float *)&v35;
  while ( 2 )
  {
    if ( v35 >= 12 )
    {
      v53 = dword_1050CBAC;
      v54 = dword_1050CBB4;
      v55 = (int)v70;
LABEL_145:
      if ( v53 != nullptr )
      {
        free(v53);
        dword_1050CBAC = nullptr;
      }
      if ( v54 != nullptr )
      {
        free(v54);
        dword_1050CBB4 = nullptr;
      }
      if ( dword_1050CBB0 != nullptr )
      {
        free(dword_1050CBB0);
        dword_1050CBB0 = nullptr;
      }
      if ( dword_1050CBB8 != nullptr )
      {
        free(dword_1050CBB8);
        dword_1050CBB8 = nullptr;
      }
      ++*(_DWORD *)v14;
      if ( v55 != 1 )
      {
        sub_100149D8(4, off_10405C64[0], 1585, (const char *)0x1B);
        goto LABEL_9;
      }
      strncpy((char *)v2, byte_1050CC94, 0x1D4Cu);
      sub_1001EF7D(v66);
      return v2;
    }
    else
    {
      v36 = v68;
      if ( dword_1050CBB0 != nullptr && v68 != 0 )
      {
        v37 = *(_DWORD *)(v14 + 8);
        v64 = *(_DWORD *)(v37 + 16);
        v62 = *(_DWORD *)(v37 + 24);
        v60 = v69;
        v58 = dword_1050CBB0;
        v38 = sub_1000D869();
        v39 = sub_1001EE85(v38, (int)v58, v60, 0, v62, v64);
        v40 = v69;
        if ( v39 != v69 )
        {
          sub_100149D8(4, off_10405C64[0], 1304, (const char *)0x34);
          sub_1001EE4E();
          sub_100149D8(4, off_10405C64[0], 1311, (const char *)0x34);
          free(v2);
          sub_1001EF7D(v66);
          if ( dword_1050CBB0 != nullptr )
          {
            free(dword_1050CBB0);
            dword_1050CBB0 = nullptr;
          }
          if ( dword_1050CBAC != nullptr )
          {
            free(dword_1050CBAC);
            dword_1050CBAC = nullptr;
          }
          return nullptr;
        }
        v36 = v68;
      }
      else
      {
        v40 = v69;
      }
      if ( dword_1050CBB8 != nullptr && v36 != 0 )
      {
        v41 = *(_DWORD *)(v14 + 8);
        v65 = *(_DWORD *)(v41 + 16);
        v63 = *(_DWORD *)(v41 + 24);
        v61 = v40;
        v59 = dword_1050CBB8;
        v42 = sub_1000D869();
        v43 = sub_1001EE85(v42, (int)v59, v61, 0, v63, v65);
        if ( v43 != v69 )
        {
          sub_100149D8(4, off_10405C64[0], 1329, (const char *)0x34);
          sub_1001EE4E();
          sub_100149D8(4, off_10405C64[0], 1336, (const char *)0x34);
          free(v2);
          sub_1001EF7D(v66);
          if ( dword_1050CBB8 != nullptr )
          {
            free(dword_1050CBB8);
            dword_1050CBB8 = nullptr;
          }
          if ( dword_1050CBB4 != nullptr )
          {
            free(dword_1050CBB4);
            dword_1050CBB4 = nullptr;
          }
          return nullptr;
        }
      }
      v68 = 0;
      while ( 1 )
      {
        v81[0] = 0;
        v44 = sub_1000D869();
        ++v81[0];
        v81[1] = v44;
        if ( v20 == 1 || v20 == 2 )
        {
          v75 = 0;
          v76 = (int)(float)(*(float *)((char *)&v77[3] + LODWORD(v67)) * 1000000.0);
        }
        else
        {
          v76 = 0;
          v75 = *(_DWORD *)((char *)v71 + LODWORD(v67));
        }
        v45 = sub_1000D869();
        v46 = sub_1001E996(v45 + 1, (int)v81, 0, 0, (int)&v75);
        if ( v46 == -1 )
          break;
        if ( v46 == 0 )
        {
          v68 = 1;
          v35 = LODWORD(v67) + 4;
          goto LABEL_78;
        }
        v73 = 128;
        memset(v80, 0, sizeof(v80));
        memset(&dword_1050E9E0, 0, 0x1D58u);
        v47 = sub_1000D869();
        if ( sub_1001E88E(v47, (int)&dword_1050E9E0, 7512, 0, (int)v80, (int)&v73) == -1 )
        {
          if ( WSAGetLastError() != 10054 )
          {
            sub_100149D8(4, off_10405C64[0], 1483, (const char *)0x35);
LABEL_133:
            free(v2);
            sub_1001EF7D(v66);
            if ( v5 != 0 )
            {
              if ( dword_1050CBB4 != nullptr )
              {
                free(dword_1050CBB4);
                dword_1050CBB4 = nullptr;
              }
              if ( dword_1050CBB8 != nullptr )
                goto LABEL_131;
              return nullptr;
            }
            if ( dword_1050CBAC != nullptr )
            {
              free(dword_1050CBAC);
              dword_1050CBAC = nullptr;
            }
            if ( dword_1050CBB0 == nullptr )
              return nullptr;
LABEL_127:
            free(dword_1050CBB0);
            dword_1050CBB0 = nullptr;
            return nullptr;
          }
          sub_1001EED9((int)v80, v73, (int)v83, 1025, (int)v78, 32, 2);
          sub_100029F6(Str1, v83, 1025);
          v48 = dword_1050CBA8;
          if ( sub_100224D0(dword_1050CBA8) )
          {
            v51 = v72;
          }
          else
          {
            v49 = sub_10022532(v48);
            sub_1001EED9(v49, 4, (int)v83, 1025, (int)v78, 32, 2);
            sub_100029F6(Str2, v83, 1025);
            v50 = strcmp(Str1, Str2);
            v51 = v72;
            if ( v50 == 0 )
              v51 = 1;
            v72 = v51;
          }
          if ( v51 == 1 )
          {
            v52 = sub_1000D869();
            if ( sub_1001E88E(v52, (int)&dword_1050E9E0, 7512, 0, (int)v80, (int)&v73) == -1 )
            {
              sub_100149D8(4, off_10405C64[0], 1463, (const char *)0x35);
              goto LABEL_133;
            }
          }
        }
        dword_1050CC88 = (int)sub_1001E8C3(dword_1050E9E0);
        dword_1050CC8C = (int)sub_1001E8C3(dword_1050E9E4);
        dword_1050CC90 = (int)sub_1001E8C3(dword_1050E9E8);
        strcpy(byte_1050CC94, byte_1050E9EC);
        v53 = dword_1050CBAC;
        v70 = nullptr;
        v54 = dword_1050CBB4;
        if ( v5 != 0 )
          goto LABEL_110;
        if ( dword_1050CBAC == nullptr )
          goto LABEL_111;
        if ( dword_1050CC88 == *(_DWORD *)dword_1050CBAC )
        {
LABEL_110:
          if ( v5 != 1 || dword_1050CBB4 == nullptr || dword_1050CC88 == *(_DWORD *)dword_1050CBB4 )
          {
LABEL_111:
            v55 = 1;
            goto LABEL_145;
          }
        }
        v20 = v74;
      }
      if ( *_errno() == 4 )
      {
        v35 = LODWORD(v67);
        continue;
      }
      sub_100149D8(4, off_10405C64[0], 1383, (const char *)0x3C);
      free(v2);
      sub_1001EF7D(v66);
      if ( v5 == 0 )
      {
        if ( dword_1050CBAC != nullptr )
        {
          free(dword_1050CBAC);
          dword_1050CBAC = nullptr;
        }
        if ( dword_1050CBB0 == nullptr )
          return nullptr;
        goto LABEL_127;
      }
      if ( dword_1050CBB4 != nullptr )
      {
        free(dword_1050CBB4);
        dword_1050CBB4 = nullptr;
      }
      if ( dword_1050CBB8 != nullptr )
      {
LABEL_131:
        free(dword_1050CBB8);
        dword_1050CBB8 = nullptr;
      }
      return nullptr;
    }
  }
}
