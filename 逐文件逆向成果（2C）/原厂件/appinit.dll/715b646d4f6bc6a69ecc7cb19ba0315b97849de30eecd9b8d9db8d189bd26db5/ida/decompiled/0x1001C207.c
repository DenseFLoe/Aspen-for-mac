void *__cdecl sub_1001C207(const char *Src, char *Source)
{
  void *result; // eax
  void *v3; // edi
  char v4; // al
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // ebx
  void *v9; // eax
  void *v10; // eax
  int v11; // eax
  _DWORD *v12; // ecx
  void *v13; // eax
  void *v14; // eax
  int *v15; // eax
  _DWORD *v16; // ebx
  bool v17; // zf
  _WORD *v18; // esi
  int v19; // eax
  int v20; // esi
  void *v21; // edx
  int v22; // eax
  int v23; // eax
  size_t v24; // eax
  size_t v25; // eax
  int v26; // eax
  float v27; // xmm4_4
  int v28; // ecx
  float v29; // xmm0_4
  int v30; // edx
  int v31; // ecx
  float v32; // xmm3_4
  float v33; // xmm0_4
  float v34; // xmm2_4
  int v35; // eax
  int v36; // eax
  int v37; // ebp
  int v38; // eax
  int v39; // eax
  char *v40; // ecx
  int v41; // eax
  int v42; // ecx
  SOCKET v43; // eax
  SOCKET v44; // eax
  int v45; // eax
  int v46; // eax
  int v47; // ebp
  int v48; // eax
  int v49; // eax
  int v50; // eax
  SOCKET v51; // eax
  int v52; // eax
  const char *v53; // eax
  int v54; // ebp
  int v55; // eax
  const char *v56; // eax
  int v57; // eax
  int v58; // ecx
  int v59; // eax
  void *v60; // eax
  void *v61; // esi
  int v62; // [esp-20h] [ebp-310h]
  void *v63; // [esp-20h] [ebp-310h]
  void *v64; // [esp-18h] [ebp-308h]
  float v65; // [esp+4h] [ebp-2ECh]
  int v66; // [esp+4h] [ebp-2ECh]
  int v67; // [esp+8h] [ebp-2E8h]
  int v68; // [esp+Ch] [ebp-2E4h]
  int len; // [esp+10h] [ebp-2E0h]
  int lena; // [esp+10h] [ebp-2E0h]
  int v71; // [esp+14h] [ebp-2DCh]
  int v72; // [esp+1Ch] [ebp-2D4h]
  int v73; // [esp+20h] [ebp-2D0h]
  _DWORD v74[3]; // [esp+24h] [ebp-2CCh]
  int v75; // [esp+30h] [ebp-2C0h] BYREF
  int v76; // [esp+34h] [ebp-2BCh] BYREF
  int v77; // [esp+38h] [ebp-2B8h]
  _DWORD v78[6]; // [esp+3Ch] [ebp-2B4h]
  _DWORD v79[4]; // [esp+54h] [ebp-29Ch] BYREF
  char v80[36]; // [esp+64h] [ebp-28Ch] BYREF
  char Str1[36]; // [esp+88h] [ebp-268h] BYREF
  WCHAR WideCharStr[32]; // [esp+ACh] [ebp-244h] BYREF
  char Str2[256]; // [esp+ECh] [ebp-204h] BYREF
  _DWORD v84[65]; // [esp+1ECh] [ebp-104h] BYREF

  v73 = 0;
  v65 = 0.0;
  result = sub_10014645(0x1D4Cu);
  v3 = result;
  if ( result != nullptr )
  {
    sub_10013977(Source, WideCharStr, 64);
    v4 = sub_1000FC16();
    if ( (v4 & 1) != 0 )
    {
      v5 = 1;
      v71 = 1;
    }
    else
    {
      if ( (v4 & 2) == 0 )
        goto LABEL_30;
      v5 = 2;
      v71 = 2;
    }
    if ( sub_1000D869() < 0 )
    {
      if ( v5 == 2 )
        v6 = sub_1001E93A(6, 2, 1000);
      else
        v6 = sub_1001E93A(2, 2, 0);
      if ( v6 < 0 )
      {
        sub_100149D8(4, off_10405804[0], 3601, (const char *)0x1A);
LABEL_12:
        free(v3);
        return nullptr;
      }
      sub_1000DC7A(v6);
    }
    if ( v5 == 2 )
    {
      sub_101F47F0();
      if ( sub_1001D76A(Source, Str2) != 0 )
      {
        sub_100149D8(4, off_10405804[0], 3618, (const char *)0x19);
        goto LABEL_12;
      }
    }
    else
    {
      if ( sub_1000ECAB((char *)WideCharStr) == 0 )
      {
        sub_100149D8(4, off_10405804[0], 3632, (const char *)0x19);
        goto LABEL_12;
      }
      if ( sub_1001419E((char *)WideCharStr, Str2, 0) != 0 )
      {
        sub_100149D8(4, off_10405804[0], 3642, (const char *)0x19);
        goto LABEL_12;
      }
    }
    if ( dword_104057F4 != 0 )
    {
      v7 = sub_1000D525();
      if ( v7 != 0 )
        sub_1002252A(v7);
      dword_104057F4 = 0;
    }
    if ( strlen(Src) <= 0x58C )
    {
      v8 = 1;
      v67 = 1;
      v13 = sub_10014645(0x598u);
      dword_104FA5F8 = v13;
      if ( v13 != nullptr )
      {
        memset(v13, 0, 0x598u);
        v14 = sub_10014645(0x598u);
        dword_104FA5FC = v14;
        if ( v14 == nullptr )
        {
          if ( dword_104FA5F8 != nullptr )
          {
            free(dword_104FA5F8);
            dword_104FA5F8 = nullptr;
          }
          goto LABEL_30;
        }
        memset(v14, 0, 0x598u);
        goto LABEL_40;
      }
    }
    else
    {
      v8 = 0;
      v67 = 0;
      v9 = sub_10014645(0x1D58u);
      dword_104FA5F0 = v9;
      if ( v9 != nullptr )
      {
        memset(v9, 0, 0x1D58u);
        v10 = sub_10014645(0x1D58u);
        *(_DWORD *)buf = v10;
        if ( v10 == nullptr )
        {
          if ( dword_104FA5F0 != nullptr )
          {
            free(dword_104FA5F0);
            dword_104FA5F0 = nullptr;
          }
          goto LABEL_30;
        }
        memset(v10, 0, 0x1D58u);
        if ( dword_104FA5F0 != nullptr )
        {
          v11 = sub_1000E1C9();
          v12 = dword_104FA5F0;
          goto LABEL_41;
        }
LABEL_40:
        v11 = sub_1000E1C9();
        v12 = dword_104FA5F8;
LABEL_41:
        v12[2] = v11;
        v15 = (int *)sub_1000D525();
        len = (int)v15;
        if ( v15 == nullptr )
        {
          sub_100149D8(4, off_10405804[0], 3727, (const char *)0x5E);
          free(v3);
          v17 = v8 == 0;
LABEL_50:
          if ( v17 )
          {
            if ( dword_104FA5F0 != nullptr )
            {
              free(dword_104FA5F0);
              dword_104FA5F0 = nullptr;
            }
            if ( *(_DWORD *)buf != 0 )
            {
              free(*(void **)buf);
              *(_DWORD *)buf = 0;
            }
          }
          else
          {
            if ( dword_104FA5F8 != nullptr )
            {
              free(dword_104FA5F8);
              dword_104FA5F8 = nullptr;
            }
            if ( dword_104FA5FC != nullptr )
            {
              free(dword_104FA5FC);
              dword_104FA5FC = nullptr;
            }
          }
          return nullptr;
        }
        v16 = (_DWORD *)sub_1001BB9A(*v15, Source, Str2);
        if ( v16 == nullptr )
          goto LABEL_47;
        if ( strcmp((const char *)v16 + 124, Str2) != 0 && strcmp((const char *)v16 + 24, Source) == 0 )
        {
          sub_100225B3(len, v16);
          free(v16);
          v16 = nullptr;
        }
        if ( v16 == nullptr )
        {
LABEL_47:
          v16 = malloc(0xE0u);
          if ( v16 == nullptr )
          {
            sub_100149D8(4, off_10405804[0], 3748, (const char *)0x12);
            free(v3);
LABEL_49:
            v17 = v67 == 0;
            goto LABEL_50;
          }
          v18 = v16 + 2;
          v64 = v16 + 2;
          if ( v71 == 2 )
          {
            memset(v64, 0, 0x10u);
            *v18 = 6;
            v19 = sub_1000D2C0();
            *((_WORD *)v16 + 10) = sub_1001EEBA(v19);
            sub_101F47F0();
            if ( sub_1001BC04(Str2, (int)(v16 + 2)) == 0 )
            {
              sub_100149D8(4, off_10405804[0], 3775, (const char *)0x19);
LABEL_69:
              free(v3);
              free(v16);
              goto LABEL_49;
            }
            sub_101F47F0();
          }
          else
          {
            memset(v64, 0, 0x10u);
            *v18 = 2;
            v22 = sub_1000D2C0();
            *((_WORD *)v16 + 5) = sub_1001EEBA(v22);
            v23 = sub_1001EF37(Str2);
            v16[3] = v23;
            if ( v23 == -1 )
            {
              sub_100149D8(4, off_10405804[0], 3818, (const char *)0x19);
              goto LABEL_69;
            }
          }
          strncpy((char *)v16 + 24, Source, 0x63u);
          *((_BYTE *)v16 + 123) = 0;
          strncpy((char *)v16 + 124, Str2, 0x63u);
          *((_BYTE *)v16 + 223) = 0;
          *v16 = 1;
          sub_10022554(len, v16);
        }
        v20 = v67;
        v21 = dword_104FA5F0;
        if ( v67 != 0 || dword_104FA5F0 == nullptr )
        {
          *(_DWORD *)dword_104FA5F8 = *v16 & 0x1FFF;
          if ( v67 != 0 )
            goto LABEL_76;
        }
        else
        {
          *(_DWORD *)dword_104FA5F0 = *v16 & 0x1FFF;
        }
        if ( v21 != nullptr )
        {
          if ( strlen(Src) >= 0x1D4C )
            v24 = 7500;
          else
            v24 = strlen(Src) + 1;
          memmove((char *)dword_104FA5F0 + 12, Src, v24);
LABEL_80:
          lena = strlen(Src) + 13;
          memset(&dword_104FA6E0, 0, 0x1D58u);
          v26 = sub_1000D4CF();
          v27 = 1.0;
          v72 = v26;
          v78[0] = 1065353216;
          v28 = 1;
          do
          {
            v29 = *(float *)&v78[v28++ - 1] * 1.3f;
            *(float *)&v78[v28 - 1] = v29;
            v27 = v27 + v29;
          }
          while ( v28 < 3 );
          v30 = 0;
          v31 = 0;
          v32 = (float)v26;
          v33 = 0.0;
          do
          {
            v34 = (float)(*(float *)&v78[v31] * v32) / v27;
            v35 = (int)v34;
            *(float *)&v78[v31 + 3] = v34;
            v74[v31] = (int)v34;
            if ( v72 > 0 )
            {
              if ( (float)(v34 - (float)v35) > 0.5 )
                v74[v31] = v35 + 1;
              v36 = v74[v31];
              v33 = v65;
              if ( v36 < 1 )
                v36 = 1;
              v74[v31] = v36;
            }
            v30 += v74[v31];
            v33 = v33 + v34;
            ++v31;
            v65 = v33;
          }
          while ( v31 < 2 );
          v37 = lena;
          if ( v72 == 1 || v72 == 2 )
          {
            *(float *)&v78[v31 + 3] = v32 - v33;
          }
          else
          {
            v38 = v72 - v30;
            v74[v31] = v72 - v30;
            if ( v72 - v30 < 0 )
              v38 = 0;
            v74[v31] = v38;
            if ( v72 > 0 && (int)v74[v31] < 1 )
              v74[v31] = 1;
          }
          v68 = 1;
          if ( v67 == 1 )
          {
            memset(dword_104FA5FC, 0, 0x598u);
            *(_DWORD *)dword_104FA5FC = sub_1001E8C3(*(_DWORD *)dword_104FA5F8);
            *((_DWORD *)dword_104FA5FC + 1) = sub_1001E8C3(*((_DWORD *)dword_104FA5F8 + 1));
            v39 = sub_1001E8C3(*((_DWORD *)dword_104FA5F8 + 2));
            v40 = (char *)dword_104FA5FC;
            *((_DWORD *)dword_104FA5FC + 2) = v39;
            memmove(v40 + 12, (char *)dword_104FA5F8 + 12, 0x58Cu);
          }
          else
          {
            memset(*(void **)buf, 0, 0x1D58u);
            **(_DWORD **)buf = sub_1001E8C3(*(_DWORD *)dword_104FA5F0);
            *(_DWORD *)(*(_DWORD *)buf + 4) = sub_1001E8C3(*((_DWORD *)dword_104FA5F0 + 1));
            *(_DWORD *)(*(_DWORD *)buf + 8) = sub_1001E8C3(*((_DWORD *)dword_104FA5F0 + 2));
            memmove((void *)(*(_DWORD *)buf + 12), (char *)dword_104FA5F0 + 12, 0x1D4Cu);
          }
          v41 = 1;
          v42 = 0;
LABEL_102:
          v66 = v42;
          while ( 2 )
          {
            if ( v42 >= 12 )
            {
              v60 = dword_104FA5F0;
              v61 = dword_104FA5F8;
              v47 = 0;
LABEL_157:
              if ( v60 != nullptr )
              {
                free(v60);
                dword_104FA5F0 = nullptr;
              }
LABEL_159:
              if ( v61 != nullptr )
              {
                free(v61);
                dword_104FA5F8 = nullptr;
              }
              if ( *(_DWORD *)buf != 0 )
              {
                free(*(void **)buf);
                *(_DWORD *)buf = 0;
              }
              if ( dword_104FA5FC != nullptr )
              {
                free(dword_104FA5FC);
                dword_104FA5FC = nullptr;
              }
              ++*v16;
              if ( v47 == 1 )
              {
                strncpy((char *)v3, byte_104FA6EC, 0x1D4Cu);
                return v3;
              }
              sub_100149D8(4, off_10405804[0], 4276, (const char *)0x1B);
              goto LABEL_12;
            }
            if ( v71 == 2 )
            {
              v43 = sub_1000D869();
              connect(v43, (const struct sockaddr *)(v16 + 2), 16);
              v41 = v68;
              if ( v68 != 0 )
              {
                v44 = sub_1000D869();
                if ( send(v44, buf, v37, 0) != v37 )
                {
                  WSAGetLastError();
                  sub_100149D8(4, off_10405804[0], 4010, (const char *)0x34);
                  goto LABEL_12;
                }
                v41 = v68;
              }
            }
            if ( *(_DWORD *)buf != 0 && v41 != 0 )
            {
              v62 = *(_DWORD *)buf;
              v45 = sub_1000D869();
              if ( sub_1001EE85(v45, v62, v37, 0, v16 + 2, 16) != v37 )
              {
                sub_100149D8(4, off_10405804[0], 4024, (const char *)0x34);
                sub_1001EE4E();
                sub_100149D8(4, off_10405804[0], 4031, (const char *)0x34);
                free(v3);
                if ( *(_DWORD *)buf != 0 )
                {
                  free(*(void **)buf);
                  *(_DWORD *)buf = 0;
                }
                if ( dword_104FA5F0 != nullptr )
                {
                  free(dword_104FA5F0);
                  dword_104FA5F0 = nullptr;
                }
                return nullptr;
              }
            }
            if ( dword_104FA5FC != nullptr && v68 != 0 )
            {
              v63 = dword_104FA5FC;
              v46 = sub_1000D869();
              if ( sub_1001EE85(v46, v63, v37, 0, v16 + 2, 16) != v37 )
              {
                sub_100149D8(4, off_10405804[0], 4047, (const char *)0x34);
                sub_1001EE4E();
                sub_100149D8(4, off_10405804[0], 4054, (const char *)0x34);
                free(v3);
                if ( dword_104FA5FC != nullptr )
                {
                  free(dword_104FA5FC);
                  dword_104FA5FC = nullptr;
                }
                if ( dword_104FA5F8 != nullptr )
                {
                  free(dword_104FA5F8);
                  dword_104FA5F8 = nullptr;
                }
                return nullptr;
              }
            }
            v68 = 0;
            v47 = 1;
            while ( 1 )
            {
              v84[0] = 0;
              v48 = sub_1000D869();
              ++v84[0];
              v84[1] = v48;
              if ( v72 == 1 || v72 == 2 )
              {
                v76 = 0;
                v77 = (int)(float)(*(float *)((char *)&v78[3] + v66) * 1000000.0);
              }
              else
              {
                v77 = 0;
                v76 = *(_DWORD *)((char *)v74 + v66);
              }
              v49 = sub_1000D869();
              v50 = sub_1001E996(v49 + 1, v84, 0, 0, &v76);
              if ( v50 == -1 )
                break;
              if ( v50 == 0 )
              {
                v41 = 1;
                v37 = lena;
                v68 = 1;
                v42 = v66 + 4;
                goto LABEL_102;
              }
              v75 = 16;
              memset(v79, 0, sizeof(v79));
              memset(dword_104FC438, 0, 0x1D58u);
              if ( v71 == 2 )
              {
                v51 = sub_1000D869();
                if ( recv(v51, dword_104FC438, 7512, 0) != 7512 )
                {
                  sub_100149D8(4, off_10405804[0], 4139, (const char *)0x35);
                  goto LABEL_12;
                }
              }
              else
              {
                v52 = sub_1000D869();
                if ( sub_1001E88E(v52, dword_104FC438, 7512, 0, v79, &v75) == -1 )
                {
                  if ( WSAGetLastError() != 10054 )
                  {
                    sub_100149D8(4, off_10405804[0], 4197, (const char *)0x35);
                    goto LABEL_12;
                  }
                  v53 = (const char *)sub_1001EF5E(v79[1]);
                  sub_100029F6(Str1, v53, 32);
                  v54 = dword_104FA600;
                  if ( sub_100224D0(dword_104FA600) != 0 )
                  {
                    v58 = v73;
                    v47 = 1;
                  }
                  else
                  {
                    v55 = sub_10022532(v54);
                    v56 = (const char *)sub_1001EF5E(*(_DWORD *)(v55 + 4));
                    sub_100029F6(v80, v56, 32);
                    v57 = strcmp(Str1, v80);
                    v58 = v73;
                    v47 = 1;
                    if ( v57 == 0 )
                      v58 = 1;
                    v73 = v58;
                  }
                  if ( v58 == 1 )
                  {
                    v59 = sub_1000D869();
                    if ( sub_1001E88E(v59, dword_104FC438, 7512, 0, v79, &v75) == -1 )
                    {
                      sub_100149D8(4, off_10405804[0], 4188, (const char *)0x35);
                      goto LABEL_12;
                    }
                  }
                }
              }
              dword_104FA6E0 = sub_1001E8C3(*(_DWORD *)dword_104FC438);
              dword_104FA6E4 = sub_1001E8C3(dword_104FC43C);
              dword_104FA6E8 = sub_1001E8C3(dword_104FC440);
              strcpy(byte_104FA6EC, byte_104FC444);
              v60 = dword_104FA5F0;
              v17 = v20 == 0;
              v61 = dword_104FA5F8;
              if ( !v17 )
                goto LABEL_139;
              if ( dword_104FA5F0 == nullptr )
                goto LABEL_159;
              if ( dword_104FA6E0 == *(_DWORD *)dword_104FA5F0 )
              {
LABEL_139:
                if ( v67 != 1 || dword_104FA5F8 == nullptr || dword_104FA6E0 == *(_DWORD *)dword_104FA5F8 )
                  goto LABEL_157;
              }
              v20 = v67;
            }
            if ( *_errno() == 4 )
            {
              v37 = lena;
              v41 = 0;
              v42 = v66;
              continue;
            }
            break;
          }
          sub_100149D8(4, off_10405804[0], 4100, (const char *)0x3C);
          goto LABEL_12;
        }
LABEL_76:
        if ( strlen(Src) >= 0x58C )
          v25 = 1420;
        else
          v25 = strlen(Src) + 1;
        memmove((char *)dword_104FA5F8 + 12, Src, v25);
        goto LABEL_80;
      }
    }
LABEL_30:
    free(v3);
    return nullptr;
  }
  return result;
}
