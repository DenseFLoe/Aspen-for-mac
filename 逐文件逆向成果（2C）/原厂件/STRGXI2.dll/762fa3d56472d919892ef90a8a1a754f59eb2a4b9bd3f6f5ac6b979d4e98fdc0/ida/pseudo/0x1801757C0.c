_QWORD *__fastcall sub_1801757C0(unsigned int a1, _QWORD *a2, __int64 a3, int a4)
{
  _QWORD *v4; // rdi
  int v5; // esi
  CHAR *v7; // rax
  CHAR *v8; // rbx
  CHAR *v9; // rbx
  CHAR *v10; // rax
  CHAR *v11; // rbx
  CHAR *v12; // rax
  CHAR *v13; // rbx
  CHAR *v14; // rbx
  __int64 v15; // rbx
  int v16; // eax
  char *v18; // rax
  FILE *v19; // rax
  __int64 v20; // rcx
  bool v21; // cc
  char *v22; // rax
  char *v23; // rdx
  int v24; // eax
  __int64 v25; // rcx
  char *v26; // rax
  int v27; // eax
  int v28; // r9d
  __int64 v29; // rcx
  char v31; // r8
  unsigned int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // [rsp+20h] [rbp-E0h] BYREF
  int v36; // [rsp+24h] [rbp-DCh]
  int v37; // [rsp+28h] [rbp-D8h] BYREF
  int v38; // [rsp+2Ch] [rbp-D4h]
  int v39; // [rsp+30h] [rbp-D0h]
  int v40; // [rsp+34h] [rbp-CCh] BYREF
  int v41; // [rsp+38h] [rbp-C8h]
  int v42; // [rsp+3Ch] [rbp-C4h]
  int v43; // [rsp+40h] [rbp-C0h]
  int v44; // [rsp+44h] [rbp-BCh]
  unsigned int v45; // [rsp+48h] [rbp-B8h]
  int v46; // [rsp+4Ch] [rbp-B4h]
  int v47; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v48; // [rsp+58h] [rbp-A8h]
  char Destination[32]; // [rsp+60h] [rbp-A0h] BYREF
  char Buffer[256]; // [rsp+80h] [rbp-80h] BYREF
  CHAR Name[256]; // [rsp+180h] [rbp+80h] BYREF
  CHAR v52[256]; // [rsp+280h] [rbp+180h] BYREF

  v4 = nullptr;
  v45 = a1;
  v5 = 0;
  v41 = a4;
  v48 = a3;
  v46 = 0;
  v36 = 0;
  byte_180544EC0 = 0;
  v43 = 0;
  v37 = 0;
  v44 = 0;
  v47 = 0;
  v40 = 2;
  v38 = 0;
  v42 = 0;
  v35 = 0;
  v39 = 1;
  dword_1805752B0 = 0;
  dword_180574E8C = 0;
  dword_1804B9C74 = 0;
  v7 = sub_180148750(aNewcodes);
  v8 = v7;
  if ( v7 != nullptr )
  {
    strncpy(byte_1805452D0, v7, 0x40Fu);
    free(v8);
  }
  else if ( (unsigned int)sub_18015AA10(byte_1805452D0, 1040) != 0 )
  {
    byte_1805452D0[0] = 0;
  }
  else
  {
    sub_180154A90(byte_1805452D0, aNewcodes_0, 1040);
  }
  memset(Buffer, 0, sizeof(Buffer));
  sprintf(Buffer, "%s", aLservlog_0);
  v9 = sub_180148750(Buffer);
  if ( v9 != nullptr )
  {
    sub_180154A30(&byte_180544AB0, v9, 1040);
    free(v9);
  }
  else
  {
    byte_180544AB0 = 0;
  }
  memset(Name, 0, sizeof(Name));
  sprintf(Name, "%s", aLservsta_1);
  v10 = sub_180148750(Name);
  v11 = v10;
  if ( v10 != nullptr )
  {
    strncpy(byte_180545AF0, v10, 0x40Fu);
    dword_1805752B0 = 1;
    free(v11);
  }
  else
  {
    strncpy(byte_180545AF0, aLservsta_2, 0x40Fu);
  }
  v12 = sub_180148750(aCodeopts_1);
  v13 = v12;
  if ( v12 != nullptr )
  {
    strncpy(byte_1805456E0, v12, 0x40Fu);
    free(v13);
  }
  else
  {
    if ( (unsigned int)sub_18015AA30(byte_1805456E0, 1040) != 0 )
      return nullptr;
    sub_180154A90(byte_1805456E0, aCodeopts_2, 1040);
  }
  memset(v52, 0, sizeof(v52));
  sprintf(v52, "%s", aLsport_8);
  v14 = sub_180148750(v52);
  if ( v14 != nullptr )
  {
    sub_180154A30(byte_180545F58, v14, 20);
    free(v14);
  }
  if ( a2 != nullptr )
  {
    v15 = v48;
    if ( v48 != 0 )
    {
      v16 = sub_180177570(v45, a2, v48);
      if ( v16 != -1 )
      {
        while ( 2 )
        {
          switch ( v16 )
          {
            case 63:
              goto LABEL_40;
            case 65:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548050, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 66:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548490, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 67:
              sub_18014B330(qword_180574E80);
              v23 = qword_180574E80;
              if ( qword_180574E80 == nullptr )
                goto LABEL_40;
              if ( *qword_180574E80 == 0 )
                goto LABEL_40;
              v24 = *qword_180574E80 - 49;
              v35 = v24;
              if ( (unsigned int)v24 > 6 )
                goto LABEL_40;
              v25 = v24;
              v26 = (char *)&unk_180549C10;
              goto LABEL_192;
            case 68:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180549E50, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 69:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180549E10, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 70:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A180, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 71:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180549E90, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 72:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A1C0, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 73:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A200, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 74:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180549FD0, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 75:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180549F50, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 76:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_1805483D0, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 77:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548450, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 78:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548410, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 79:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548590, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 80:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_1805484D0, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 81:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A050, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 82:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr )
                goto LABEL_40;
              if ( *qword_180574E80 == 0 )
                goto LABEL_40;
              v32 = *qword_180574E80 - 49;
              v35 = v32;
              if ( v32 > 6 )
                goto LABEL_40;
              sub_180154A30((char *)&unk_18054A090 + 16 * (int)v32, qword_180574E80 + 1, 16);
              goto LABEL_41;
            case 83:
              sub_18014B330(qword_180574E80);
              v23 = qword_180574E80;
              if ( qword_180574E80 == nullptr )
                goto LABEL_40;
              if ( *qword_180574E80 == 0 )
                goto LABEL_40;
              v27 = *qword_180574E80 - 49;
              v35 = v27;
              if ( (unsigned int)v27 > 6 )
                goto LABEL_40;
              v25 = v27;
              v26 = (char *)&unk_180549A50;
LABEL_192:
              sub_180154A30(&v26[64 * v25], v23 + 1, 64);
              goto LABEL_41;
            case 84:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548150, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 85:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548690, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 86:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548110, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 87:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A240, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 88:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180545F00, qword_180574E80, 0x50u);
              goto LABEL_41;
            case 89:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_1805480D0, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 90:
              v44 = 1;
              goto LABEL_41;
            case 97:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548210, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 98:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180549DD0, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 99:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548090, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 100:
              if ( qword_180574E80 == nullptr )
                goto LABEL_40;
              if ( *qword_180574E80 == 0 )
                goto LABEL_40;
              sscanf(qword_180574E80, "%d", &v37);
              if ( v37 != 1729 && (unsigned int)(v37 - 104) > 2 && v37 != 69 )
                goto LABEL_40;
              goto LABEL_41;
            case 101:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180545F70, qword_180574E80, 0x40Fu);
              dword_18054A790 |= 2u;
              goto LABEL_41;
            case 102:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(&byte_180544AB0, qword_180574E80, 0x40Fu);
              dword_18054A790 |= 0x800u;
              goto LABEL_41;
            case 103:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_1805456E0, qword_180574E80, 0x40Fu);
              goto LABEL_41;
            case 104:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180549ED0, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 105:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 != nullptr )
                strncpy(byte_1805477E0, qword_180574E80, 0x7D0u);
              dword_180547FB4 = 1;
              goto LABEL_41;
            case 106:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180549F90, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 107:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180549F10, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 108:
              dword_1805752B0 = 1;
              if ( qword_180574E80 == nullptr )
                goto LABEL_40;
              if ( *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180545AF0, qword_180574E80, 0x40Fu);
              v18 = strchr(byte_180545AF0, 46);
              if ( v18 != nullptr && stricmp(v18, aXml_0) == 0 )
                goto LABEL_40;
              v19 = sub_1801493D0(byte_180545AF0, aA_14);
              if ( v19 == nullptr )
                goto LABEL_40;
              fclose(v19);
              if ( v5 != 1 )
                dword_18054A790 |= 4u;
              goto LABEL_41;
            case 109:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_1805481D0, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 110:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(Destination, qword_180574E80, 0x13u);
              if ( strchr(Destination, 58) != nullptr )
              {
                sscanf(qword_180574E80, "%d", &v35);
                if ( (unsigned int)(v35 - 1) > 0x3E )
                {
LABEL_40:
                  v5 = 1;
                }
                else
                {
                  v20 = (__int64)(v35 - 1) << 6;
                  v21 = v35 < 10;
                  v22 = byte_180548A90;
LABEL_105:
                  if ( v21 )
                    sub_180154A30(&v22[v20], qword_180574E80 + 2, 64);
                  else
                    sub_180154A30(&v22[v20], qword_180574E80 + 3, 64);
                }
              }
              else
              {
                strncpy(byte_180548A90, qword_180574E80, 0x3Fu);
              }
              goto LABEL_41;
            case 111:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_1805452D0, qword_180574E80, 0x40Fu);
              goto LABEL_41;
            case 112:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A140, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 113:
              if ( v41 != 0 )
                goto LABEL_40;
              v43 = 1;
              goto LABEL_41;
            case 114:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A010, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 115:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              sub_180154A30(&byte_180544EC0, qword_180574E80, 1040);
              dword_18054A790 |= 1u;
              goto LABEL_41;
            case 116:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              sscanf(qword_180574E80, "%d", &v47);
              if ( v47 == 8014 )
                v39 = 0;
              goto LABEL_41;
            case 117:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180546380, qword_180574E80, 0x40Fu);
              dword_18054A790 |= 0x20u;
              goto LABEL_41;
            case 118:
              sub_18014B330(qword_180574E80);
              strncpy(byte_180547FC0, qword_180574E80, 0x3Fu);
              dword_180547FB8 = 1;
              goto LABEL_41;
            case 119:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A100, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 120:
              if ( v41 != 0 )
                goto LABEL_40;
              dword_18054A790 |= 0x10u;
              v46 = 1;
              goto LABEL_41;
            case 121:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(&byte_180548190, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 122:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              v28 = atoi(qword_180574E80);
              v36 = v28;
              if ( v28 <= 0 )
              {
                v36 = 0;
              }
              else
              {
                v29 = -1;
                while ( qword_180574E80[++v29] != 0 )
                  ;
                v31 = qword_180574E80[v29 - 1];
                if ( ((v31 - 77) & 0xDF) == 0 )
                {
                  dword_18054A790 |= 8u;
                  v36 = 1000000 * v28;
                  goto LABEL_41;
                }
                if ( ((v31 - 75) & 0xDF) == 0 )
                {
                  dword_18054A790 |= 8u;
                  v36 = 1000 * v28;
                  goto LABEL_41;
                }
              }
              dword_18054A790 |= 8u;
LABEL_41:
              v16 = sub_180177570(v45, a2, v15);
              if ( v16 != -1 )
                continue;
              if ( v5 == 0 )
                goto LABEL_43;
              goto LABEL_46;
            case 300:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548000, qword_180574E80, 0x3Fu);
              dword_180548040 = 1;
              goto LABEL_41;
            case 301:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548650, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 302:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_1805486D0, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 303:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548710, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 304:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr )
                goto LABEL_40;
              if ( *qword_180574E80 == 0 )
                goto LABEL_40;
              sscanf(qword_180574E80, "%d", &v35);
              if ( (unsigned int)(v35 - 1) > 0xA )
                goto LABEL_40;
              v20 = (__int64)(v35 - 1) << 6;
              v21 = v35 < 10;
              v22 = (char *)&unk_1805487D0;
              goto LABEL_105;
            case 305:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548510, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 306:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548550, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 307:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548750, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 308:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548790, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 309:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_1805446A0, qword_180574E80, 0x40Fu);
              dword_18054A790 |= 0x80u;
              goto LABEL_41;
            case 310:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180545F58, qword_180574E80, 0x13u);
              dword_18054A790 |= 0x40u;
              goto LABEL_41;
            case 311:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              sscanf(qword_180574E80, "%d", &v40);
              dword_18054A790 |= 0x200u;
              dword_180574E8C = 1;
              goto LABEL_41;
            case 312:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              v33 = atoi(qword_180574E80);
              dword_18054A790 |= 0x100u;
              dword_1804B9C7C = v33;
              goto LABEL_41;
            case 313:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A280, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 314:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A2C0, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 315:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A300, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 316:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180546790, qword_180574E80, 0x40Fu);
              dword_18054A790 |= 0x400u;
              goto LABEL_41;
            case 317:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A340, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 318:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A380, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 319:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A3C0, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 320:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_1805485D0, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 321:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A400, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 322:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A440, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 323:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A480, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 324:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548610, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 325:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180546BA0, qword_180574E80, 0x40Fu);
              goto LABEL_41;
            case 326:
              sub_18014B330(qword_180574E80);
              strncpy(byte_1805477D0, qword_180574E80, 0xFu);
              dword_180545F54 = 1;
              goto LABEL_41;
            case 327:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_18054A710, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 328:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              sscanf(qword_180574E80, "%d", &unk_1804B9C8C);
              goto LABEL_41;
            case 329:
              memset(&unk_18054A580, 0, 0x18Cu);
              sub_18014B330(qword_180574E80);
              sub_180154A30(&unk_18054A580, qword_180574E80, 396);
              dword_180548044 = 1;
              goto LABEL_41;
            case 330:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              v34 = atoi(qword_180574E80);
              dword_18054A790 |= 0x1000u;
              v38 = v34;
              goto LABEL_41;
            case 331:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              dword_180548048 = 1;
              strncpy(byte_18054A750, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 332:
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180546FB0, qword_180574E80, 0x40Fu);
              goto LABEL_41;
            case 334:
              if ( qword_180574E80 == nullptr
                || *qword_180574E80 == 0
                || (dword_18054A794 = atoi(qword_180574E80), (unsigned int)(dword_18054A794 - 1) > 1) )
              {
                dword_18054A794 = 2;
              }
              dword_18054A790 |= 0x4000u;
              v42 = 1;
              goto LABEL_41;
            case 335:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548250, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 336:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548290, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 337:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_1805482D0, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 338:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_180548310, qword_180574E80, 0x3Fu);
              goto LABEL_41;
            case 339:
              if ( qword_180574E80 != nullptr && *qword_180574E80 != 0 )
                dword_18054A798 = atoi(qword_180574E80);
              else
                dword_18054A798 = 0;
              goto LABEL_41;
            case 340:
              sub_18014B330(qword_180574E80);
              if ( qword_180574E80 == nullptr || *qword_180574E80 == 0 )
                goto LABEL_40;
              strncpy(byte_1805473C0, qword_180574E80, 0x40Fu);
              goto LABEL_41;
            default:
              goto LABEL_41;
          }
        }
      }
    }
  }
LABEL_43:
  if ( dword_180548048 != 0 && dword_180548040 != 0 && atoi(byte_180548000) < 13 )
  {
LABEL_46:
    if ( *a2 != 0 )
      return v4;
  }
  v4 = sub_180145A10(0xA8u);
  if ( v4 == nullptr )
    return nullptr;
  if ( byte_1805446A0[0] == 0 )
  {
    if ( (unsigned int)sub_18015AA30(byte_1805446A0, 1040) != 0 )
    {
      free(v4);
      return nullptr;
    }
    sub_180154A90(byte_1805446A0, aLservrlf_0, 1040);
  }
  if ( (dword_18054A790 & 0x1000) == 0 )
    v38 = sub_180171940();
  *v4 = byte_1805446A0;
  v4[6] = byte_180545AF0;
  v4[5] = byte_1805456E0;
  v4[3] = byte_1805452D0;
  v4[1] = &byte_180544EC0;
  v4[2] = byte_180545F58;
  v4[4] = &byte_180544AB0;
  *((_DWORD *)v4 + 16) = v43;
  *((_DWORD *)v4 + 17) = dword_1805752B0;
  *((_DWORD *)v4 + 18) = v37;
  *((_DWORD *)v4 + 19) = v39;
  *((_DWORD *)v4 + 14) = v36;
  *((_DWORD *)v4 + 15) = v46;
  v4[10] = byte_180545F70;
  v4[11] = byte_180546380;
  v4[12] = byte_180545F00;
  *((_DWORD *)v4 + 26) = v44;
  *((_DWORD *)v4 + 27) = v40;
  *((_DWORD *)v4 + 28) = dword_1804B9C7C;
  v4[15] = byte_180546790;
  v4[16] = byte_180546BA0;
  *((_DWORD *)v4 + 34) = v38;
  v4[18] = byte_180546FB0;
  *((_DWORD *)v4 + 38) = v42;
  v4[20] = byte_1805473C0;
  return v4;
}
