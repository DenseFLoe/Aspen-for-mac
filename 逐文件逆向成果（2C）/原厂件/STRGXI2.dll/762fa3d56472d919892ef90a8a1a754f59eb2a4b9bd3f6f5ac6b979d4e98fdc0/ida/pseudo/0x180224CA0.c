_QWORD *__fastcall sub_180224CA0(unsigned int a1, _QWORD *a2, __int64 a3, int a4)
{
  _QWORD *v4; // rdi
  int v7; // esi
  CHAR *v8; // rbx
  CHAR *v9; // rax
  CHAR *v10; // rbx
  CHAR *v11; // rax
  CHAR *v12; // rbx
  CHAR *v13; // rbx
  unsigned int v14; // ebx
  int v15; // eax
  char *v17; // rax
  FILE *v18; // rax
  __int64 v19; // rcx
  bool v20; // cc
  char *v21; // rax
  char *v22; // rdx
  int v23; // eax
  __int64 v24; // rcx
  char *v25; // rax
  int v26; // eax
  int v27; // r9d
  __int64 v28; // rcx
  char v30; // r8
  unsigned int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // [rsp+20h] [rbp-E0h] BYREF
  int v35; // [rsp+24h] [rbp-DCh]
  int v36; // [rsp+28h] [rbp-D8h] BYREF
  int v37; // [rsp+2Ch] [rbp-D4h]
  int v38; // [rsp+30h] [rbp-D0h]
  int v39; // [rsp+34h] [rbp-CCh] BYREF
  int v40; // [rsp+38h] [rbp-C8h]
  int v41; // [rsp+3Ch] [rbp-C4h]
  int v42; // [rsp+40h] [rbp-C0h]
  int v43; // [rsp+44h] [rbp-BCh]
  int v44; // [rsp+48h] [rbp-B8h] BYREF
  int v45; // [rsp+4Ch] [rbp-B4h]
  unsigned int v46; // [rsp+50h] [rbp-B0h]
  char Destination[24]; // [rsp+58h] [rbp-A8h] BYREF
  char Buffer[256]; // [rsp+70h] [rbp-90h] BYREF
  CHAR Name[256]; // [rsp+170h] [rbp+70h] BYREF
  CHAR v50[256]; // [rsp+270h] [rbp+170h] BYREF

  v4 = nullptr;
  v46 = a1;
  v7 = 0;
  v43 = a4;
  byte_180563810 = 0;
  byte_180563C20 = 0;
  v38 = 0;
  v35 = 0;
  v41 = 0;
  v36 = 0;
  v42 = 0;
  v44 = 0;
  v39 = 2;
  v37 = 0;
  v40 = 0;
  v34 = 0;
  v45 = 1;
  dword_1805758D0 = 0;
  dword_1805754A4 = 0;
  dword_1804EA7EC = 0;
  memset(Buffer, 0, sizeof(Buffer));
  sprintf(Buffer, "%s", aLservlog_1);
  v8 = sub_1801AD980(Buffer);
  if ( v8 != nullptr )
  {
    sub_18019E450(&byte_180563400, v8, 1040);
    free(v8);
  }
  else
  {
    byte_180563400 = 0;
  }
  memset(Name, 0, sizeof(Name));
  sprintf(Name, "%s", aLservsta_3);
  v9 = sub_1801AD980(Name);
  v10 = v9;
  if ( v9 != nullptr )
  {
    strncpy(byte_180564440, v9, 0x40Fu);
    dword_1805758D0 = 1;
    free(v10);
  }
  else
  {
    strncpy(byte_180564440, aLservsta_4, 0x40Fu);
  }
  v11 = sub_1801AD980(aCodeopts_3);
  v12 = v11;
  if ( v11 != nullptr )
  {
    strncpy(byte_180564030, v11, 0x40Fu);
    free(v12);
  }
  else
  {
    if ( (unsigned int)sub_18018B8A0(byte_180564030, 1040) != 0 )
      return nullptr;
    sub_18019E4B0(byte_180564030, aCodeopts_4, 1040);
  }
  memset(v50, 0, sizeof(v50));
  sprintf(v50, "%s", aLsport_13);
  v13 = sub_1801AD980(v50);
  if ( v13 != nullptr )
  {
    sub_18019E450(byte_1805648A8, v13, 20);
    free(v13);
  }
  if ( a2 != nullptr && a3 != 0 )
  {
    v14 = v46;
    v15 = sub_1802269F0(v46, a2, a3);
    if ( v15 != -1 )
    {
      while ( 2 )
      {
        switch ( v15 )
        {
          case 63:
            goto LABEL_35;
          case 65:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_1805669A0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 66:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566DE0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 67:
            sub_1801ABD60(qword_180575498);
            v22 = qword_180575498;
            if ( qword_180575498 == nullptr )
              goto LABEL_35;
            if ( *qword_180575498 == 0 )
              goto LABEL_35;
            v23 = *qword_180575498 - 49;
            v34 = v23;
            if ( (unsigned int)v23 > 6 )
              goto LABEL_35;
            v24 = v23;
            v25 = (char *)&unk_180568560;
            goto LABEL_187;
          case 68:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_1805687A0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 69:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568760, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 70:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568AD0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 71:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_1805687E0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 72:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568B10, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 73:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568B50, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 74:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568920, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 75:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_1805688A0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 76:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566D20, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 77:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566DA0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 78:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566D60, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 79:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566EE0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 80:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566E20, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 81:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_1805689A0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 82:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr )
              goto LABEL_35;
            if ( *qword_180575498 == 0 )
              goto LABEL_35;
            v31 = *qword_180575498 - 49;
            v34 = v31;
            if ( v31 > 6 )
              goto LABEL_35;
            sub_18019E450((char *)&unk_1805689E0 + 16 * (int)v31, qword_180575498 + 1, 16);
            goto LABEL_36;
          case 83:
            sub_1801ABD60(qword_180575498);
            v22 = qword_180575498;
            if ( qword_180575498 == nullptr )
              goto LABEL_35;
            if ( *qword_180575498 == 0 )
              goto LABEL_35;
            v26 = *qword_180575498 - 49;
            v34 = v26;
            if ( (unsigned int)v26 > 6 )
              goto LABEL_35;
            v24 = v26;
            v25 = (char *)&unk_1805683A0;
LABEL_187:
            sub_18019E450(&v25[64 * v24], v22 + 1, 64);
            goto LABEL_36;
          case 84:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566AA0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 85:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566FE0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 86:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566A60, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 87:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568B90, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 88:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180564850, qword_180575498, 0x50u);
            goto LABEL_36;
          case 89:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566A20, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 90:
            v42 = 1;
            goto LABEL_36;
          case 97:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566B60, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 98:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568720, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 99:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_1805669E0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 100:
            if ( qword_180575498 == nullptr )
              goto LABEL_35;
            if ( *qword_180575498 == 0 )
              goto LABEL_35;
            sscanf(qword_180575498, "%d", &v36);
            if ( v36 != 1729 && (unsigned int)(v36 - 104) > 2 && v36 != 69 )
              goto LABEL_35;
            goto LABEL_36;
          case 101:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_1805648C0, qword_180575498, 0x40Fu);
            dword_1805690E0 |= 2u;
            goto LABEL_36;
          case 102:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(&byte_180563400, qword_180575498, 0x40Fu);
            dword_1805690E0 |= 0x800u;
            goto LABEL_36;
          case 103:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180564030, qword_180575498, 0x40Fu);
            goto LABEL_36;
          case 104:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568820, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 105:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 != nullptr )
              strncpy(byte_180566130, qword_180575498, 0x7D0u);
            dword_180566904 = 1;
            goto LABEL_36;
          case 106:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_1805688E0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 107:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568860, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 108:
            dword_1805758D0 = 1;
            if ( qword_180575498 == nullptr )
              goto LABEL_35;
            if ( *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180564440, qword_180575498, 0x40Fu);
            v17 = strchr(byte_180564440, 46);
            if ( v17 != nullptr && stricmp(v17, aXml_1) == 0 )
              goto LABEL_35;
            v18 = sub_1801493D0(byte_180564440, aA_22);
            if ( v18 == nullptr )
              goto LABEL_35;
            fclose(v18);
            if ( v7 != 1 )
              dword_1805690E0 |= 4u;
            goto LABEL_36;
          case 109:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566B20, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 110:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(Destination, qword_180575498, 0x13u);
            if ( strchr(Destination, 58) != nullptr )
            {
              sscanf(qword_180575498, "%d", &v34);
              if ( (unsigned int)(v34 - 1) > 0x3E )
              {
LABEL_35:
                v7 = 1;
              }
              else
              {
                v19 = (__int64)(v34 - 1) << 6;
                v20 = v34 < 10;
                v21 = byte_1805673E0;
LABEL_100:
                if ( v20 )
                  sub_18019E450(&v21[v19], qword_180575498 + 2, 64);
                else
                  sub_18019E450(&v21[v19], qword_180575498 + 3, 64);
              }
            }
            else
            {
              strncpy(byte_1805673E0, qword_180575498, 0x3Fu);
            }
            goto LABEL_36;
          case 111:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(&byte_180563C20, qword_180575498, 0x40Fu);
            goto LABEL_36;
          case 112:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568A90, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 113:
            if ( v43 != 0 )
              goto LABEL_35;
            v41 = 1;
            goto LABEL_36;
          case 114:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568960, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 115:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            sub_18019E450(&byte_180563810, qword_180575498, 1040);
            dword_1805690E0 |= 1u;
            goto LABEL_36;
          case 116:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            sscanf(qword_180575498, "%d", &v44);
            if ( v44 == 8014 )
              v45 = 0;
            goto LABEL_36;
          case 117:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180564CD0, qword_180575498, 0x40Fu);
            dword_1805690E0 |= 0x20u;
            goto LABEL_36;
          case 118:
            sub_1801ABD60(qword_180575498);
            strncpy(byte_180566910, qword_180575498, 0x3Fu);
            dword_180566908 = 1;
            goto LABEL_36;
          case 119:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568A50, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 120:
            if ( v43 != 0 )
              goto LABEL_35;
            dword_1805690E0 |= 0x10u;
            v38 = 1;
            goto LABEL_36;
          case 121:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(&byte_180566AE0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 122:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            v27 = atoi(qword_180575498);
            v35 = v27;
            if ( v27 <= 0 )
            {
              v35 = 0;
            }
            else
            {
              v28 = -1;
              while ( qword_180575498[++v28] != 0 )
                ;
              v30 = qword_180575498[v28 - 1];
              if ( ((v30 - 77) & 0xDF) == 0 )
              {
                dword_1805690E0 |= 8u;
                v35 = 1000000 * v27;
                goto LABEL_36;
              }
              if ( ((v30 - 75) & 0xDF) == 0 )
              {
                dword_1805690E0 |= 8u;
                v35 = 1000 * v27;
                goto LABEL_36;
              }
            }
            dword_1805690E0 |= 8u;
LABEL_36:
            v15 = sub_1802269F0(v14, a2, a3);
            if ( v15 != -1 )
              continue;
            if ( v7 == 0 )
              goto LABEL_38;
            goto LABEL_41;
          case 300:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566950, qword_180575498, 0x3Fu);
            dword_180566990 = 1;
            goto LABEL_36;
          case 301:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566FA0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 302:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180567020, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 303:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180567060, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 304:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr )
              goto LABEL_35;
            if ( *qword_180575498 == 0 )
              goto LABEL_35;
            sscanf(qword_180575498, "%d", &v34);
            if ( (unsigned int)(v34 - 1) > 0xA )
              goto LABEL_35;
            v19 = (__int64)(v34 - 1) << 6;
            v20 = v34 < 10;
            v21 = (char *)&unk_180567120;
            goto LABEL_100;
          case 305:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566E60, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 306:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566EA0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 307:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_1805670A0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 308:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_1805670E0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 309:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180562FF0, qword_180575498, 0x40Fu);
            dword_1805690E0 |= 0x80u;
            goto LABEL_36;
          case 310:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_1805648A8, qword_180575498, 0x13u);
            dword_1805690E0 |= 0x40u;
            goto LABEL_36;
          case 311:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            sscanf(qword_180575498, "%d", &v39);
            dword_1805690E0 |= 0x200u;
            dword_1805754A4 = 1;
            goto LABEL_36;
          case 312:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            v32 = atoi(qword_180575498);
            dword_1805690E0 |= 0x100u;
            dword_1804EA7F4 = v32;
            goto LABEL_36;
          case 313:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568BD0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 314:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568C10, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 315:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568C50, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 316:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_1805650E0, qword_180575498, 0x40Fu);
            dword_1805690E0 |= 0x400u;
            goto LABEL_36;
          case 317:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568C90, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 318:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568CD0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 319:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568D10, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 320:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566F20, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 321:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568D50, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 322:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568D90, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 323:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180568DD0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 324:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566F60, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 325:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_1805654F0, qword_180575498, 0x40Fu);
            goto LABEL_36;
          case 326:
            sub_1801ABD60(qword_180575498);
            strncpy(byte_180566120, qword_180575498, 0xFu);
            dword_1805648A4 = 1;
            goto LABEL_36;
          case 327:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180569060, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 328:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            sscanf(qword_180575498, "%d", &unk_1804EA804);
            goto LABEL_36;
          case 329:
            memset(&unk_180568ED0, 0, 0x18Cu);
            sub_1801ABD60(qword_180575498);
            sub_18019E450(&unk_180568ED0, qword_180575498, 396);
            dword_180566994 = 1;
            goto LABEL_36;
          case 330:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            v33 = atoi(qword_180575498);
            dword_1805690E0 |= 0x1000u;
            v37 = v33;
            goto LABEL_36;
          case 331:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            dword_180566998 = 1;
            strncpy(byte_1805690A0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 332:
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180565900, qword_180575498, 0x40Fu);
            goto LABEL_36;
          case 334:
            if ( qword_180575498 == nullptr
              || *qword_180575498 == 0
              || (dword_1805690E4 = atoi(qword_180575498), (unsigned int)(dword_1805690E4 - 1) > 1) )
            {
              dword_1805690E4 = 2;
            }
            dword_1805690E0 |= 0x4000u;
            v40 = 1;
            goto LABEL_36;
          case 335:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566BA0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 336:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566BE0, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 337:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566C20, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 338:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180566C60, qword_180575498, 0x3Fu);
            goto LABEL_36;
          case 339:
            if ( qword_180575498 != nullptr && *qword_180575498 != 0 )
              dword_1805690E8 = atoi(qword_180575498);
            else
              dword_1805690E8 = 0;
            goto LABEL_36;
          case 340:
            sub_1801ABD60(qword_180575498);
            if ( qword_180575498 == nullptr || *qword_180575498 == 0 )
              goto LABEL_35;
            strncpy(byte_180565D10, qword_180575498, 0x40Fu);
            goto LABEL_36;
          default:
            goto LABEL_36;
        }
      }
    }
  }
LABEL_38:
  if ( dword_180566998 != 0 && dword_180566990 != 0 && atoi(byte_180566950) < 13 )
  {
LABEL_41:
    if ( *a2 != 0 )
      return v4;
  }
  v4 = sub_18019E280(0xA8u);
  if ( v4 == nullptr )
    return nullptr;
  if ( byte_180562FF0[0] == 0 )
  {
    if ( (unsigned int)sub_18018B8A0(byte_180562FF0, 1040) != 0 )
    {
      free(v4);
      return nullptr;
    }
    sub_18019E4B0(byte_180562FF0, aLservrlf_1, 1040);
  }
  if ( (dword_1805690E0 & 0x1000) == 0 )
    v37 = sub_1801EF070();
  *v4 = byte_180562FF0;
  v4[6] = byte_180564440;
  v4[5] = byte_180564030;
  v4[1] = &byte_180563810;
  v4[2] = byte_1805648A8;
  v4[4] = &byte_180563400;
  v4[3] = &byte_180563C20;
  *((_DWORD *)v4 + 16) = v41;
  *((_DWORD *)v4 + 17) = dword_1805758D0;
  *((_DWORD *)v4 + 18) = v36;
  *((_DWORD *)v4 + 19) = v45;
  *((_DWORD *)v4 + 14) = v35;
  *((_DWORD *)v4 + 15) = v38;
  v4[10] = byte_1805648C0;
  v4[11] = byte_180564CD0;
  v4[12] = byte_180564850;
  *((_DWORD *)v4 + 26) = v42;
  *((_DWORD *)v4 + 27) = v39;
  *((_DWORD *)v4 + 28) = dword_1804EA7F4;
  v4[15] = byte_1805650E0;
  v4[16] = byte_1805654F0;
  *((_DWORD *)v4 + 34) = v37;
  v4[18] = byte_180565900;
  *((_DWORD *)v4 + 38) = v40;
  v4[20] = byte_180565D10;
  return v4;
}
