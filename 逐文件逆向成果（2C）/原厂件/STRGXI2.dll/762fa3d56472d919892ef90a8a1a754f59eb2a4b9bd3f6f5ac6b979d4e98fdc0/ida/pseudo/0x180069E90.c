_QWORD *__fastcall sub_180069E90(unsigned int a1, _QWORD *a2, __int64 a3, int a4)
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
  char *v16; // rax
  FILE *v17; // rax
  __int64 v18; // rcx
  bool v19; // cc
  char *v20; // rax
  char *v21; // rdx
  int v22; // eax
  __int64 v23; // rcx
  char *v24; // rax
  int v25; // eax
  int v26; // r9d
  __int64 v27; // rcx
  char v29; // r8
  unsigned int v30; // eax
  int v31; // eax
  int v32; // eax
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
  byte_180502180 = 0;
  byte_180502590 = 0;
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
  dword_1805739F0 = 0;
  dword_1805735B4 = 0;
  dword_18049C79C = 0;
  memset(Buffer, 0, sizeof(Buffer));
  sprintf(Buffer, "%s", aLservlog);
  v8 = sub_180027CF0(Buffer);
  if ( v8 != nullptr )
  {
    sub_18002F740(&byte_180501D70, v8, 1040);
    free(v8);
  }
  else
  {
    byte_180501D70 = 0;
  }
  memset(Name, 0, sizeof(Name));
  sprintf(Name, "%s", aLservsta);
  v9 = sub_180027CF0(Name);
  v10 = v9;
  if ( v9 != nullptr )
  {
    strncpy(byte_180502DB0, v9, 0x40Fu);
    dword_1805739F0 = 1;
    free(v10);
  }
  else
  {
    strncpy(byte_180502DB0, aLservsta_0, 0x40Fu);
  }
  v11 = sub_180027CF0(aCodeopts);
  v12 = v11;
  if ( v11 != nullptr )
  {
    strncpy(byte_1805029A0, v11, 0x40Fu);
    free(v12);
  }
  else
  {
    if ( (unsigned int)sub_18001D7E0(byte_1805029A0, 1040) != 0 )
      return nullptr;
    sub_18002F7A0(byte_1805029A0, aCodeopts_0, 1040);
  }
  memset(v50, 0, sizeof(v50));
  sprintf(v50, "%s", aLsport_3);
  v13 = sub_180027CF0(v50);
  if ( v13 != nullptr )
  {
    sub_18002F740(byte_180503218, v13, 20);
    free(v13);
  }
  if ( a2 != nullptr && a3 != 0 )
  {
    v14 = v46;
    v15 = sub_18006BAA0(v46, a2, a3);
    if ( v15 != -1 )
    {
      while ( 2 )
      {
        switch ( v15 )
        {
          case 63:
            goto LABEL_25;
          case 65:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180504EF0, String, 0x3Fu);
            goto LABEL_302;
          case 66:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180505230, String, 0x3Fu);
            goto LABEL_302;
          case 67:
            sub_1800281C0(String);
            v21 = String;
            if ( String == nullptr )
              goto LABEL_25;
            if ( *String == 0 )
              goto LABEL_25;
            v22 = *String - 49;
            v34 = v22;
            if ( (unsigned int)v22 > 6 )
              goto LABEL_25;
            v23 = v22;
            v24 = (char *)&unk_1805069B0;
            goto LABEL_179;
          case 68:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506BF0, String, 0x3Fu);
            goto LABEL_302;
          case 69:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506BB0, String, 0x3Fu);
            goto LABEL_302;
          case 70:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506F20, String, 0x3Fu);
            goto LABEL_302;
          case 71:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506C30, String, 0x3Fu);
            goto LABEL_302;
          case 72:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506F60, String, 0x3Fu);
            goto LABEL_302;
          case 73:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506FA0, String, 0x3Fu);
            goto LABEL_302;
          case 74:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506D70, String, 0x3Fu);
            goto LABEL_302;
          case 75:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506CF0, String, 0x3Fu);
            goto LABEL_302;
          case 76:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180505170, String, 0x3Fu);
            goto LABEL_302;
          case 77:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805051F0, String, 0x3Fu);
            goto LABEL_302;
          case 78:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805051B0, String, 0x3Fu);
            goto LABEL_302;
          case 79:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180505330, String, 0x3Fu);
            goto LABEL_302;
          case 80:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180505270, String, 0x3Fu);
            goto LABEL_302;
          case 81:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506DF0, String, 0x3Fu);
            goto LABEL_302;
          case 82:
            sub_1800281C0(String);
            if ( String == nullptr )
              goto LABEL_25;
            if ( *String == 0 )
              goto LABEL_25;
            v30 = *String - 49;
            v34 = v30;
            if ( v30 > 6 )
              goto LABEL_25;
            sub_18002F740((char *)&unk_180506E30 + 16 * (int)v30, String + 1, 16);
            goto LABEL_302;
          case 83:
            sub_1800281C0(String);
            v21 = String;
            if ( String == nullptr )
              goto LABEL_25;
            if ( *String == 0 )
              goto LABEL_25;
            v25 = *String - 49;
            v34 = v25;
            if ( (unsigned int)v25 > 6 )
              goto LABEL_25;
            v23 = v25;
            v24 = (char *)&unk_1805067F0;
LABEL_179:
            sub_18002F740(&v24[64 * v23], v21 + 1, 64);
            goto LABEL_302;
          case 84:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180504FF0, String, 0x3Fu);
            goto LABEL_302;
          case 85:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180505430, String, 0x3Fu);
            goto LABEL_302;
          case 86:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180504FB0, String, 0x3Fu);
            goto LABEL_302;
          case 87:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506FE0, String, 0x3Fu);
            goto LABEL_302;
          case 88:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805031C0, String, 0x50u);
            goto LABEL_302;
          case 89:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180504F70, String, 0x3Fu);
            goto LABEL_302;
          case 90:
            v42 = 1;
            goto LABEL_302;
          case 97:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805050B0, String, 0x3Fu);
            goto LABEL_302;
          case 98:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506B70, String, 0x3Fu);
            goto LABEL_302;
          case 99:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180504F30, String, 0x3Fu);
            goto LABEL_302;
          case 100:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            sscanf(String, "%d", &v36);
            if ( v36 != 1729 && (unsigned int)(v36 - 104) > 2 && v36 != 69 )
              v7 = 1;
            goto LABEL_302;
          case 101:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180503230, String, 0x40Fu);
            dword_180507530 |= 2u;
            goto LABEL_302;
          case 102:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(&byte_180501D70, String, 0x40Fu);
            dword_180507530 |= 0x800u;
            goto LABEL_302;
          case 103:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805029A0, String, 0x40Fu);
            goto LABEL_302;
          case 104:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506C70, String, 0x3Fu);
            goto LABEL_302;
          case 105:
            sub_1800281C0(String);
            if ( String != nullptr )
              strncpy(byte_180504690, String, 0x7D0u);
            dword_18050322C = 1;
            goto LABEL_302;
          case 106:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506D30, String, 0x3Fu);
            goto LABEL_302;
          case 107:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506CB0, String, 0x3Fu);
            goto LABEL_302;
          case 108:
            dword_1805739F0 = 1;
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180502DB0, String, 0x40Fu);
            v16 = strchr(byte_180502DB0, 46);
            if ( v16 != nullptr && stricmp(v16, aXml) == 0 )
            {
              v7 = 1;
            }
            else
            {
              v17 = sub_180031CA0(byte_180502DB0, aA_3);
              if ( v17 != nullptr )
              {
                fclose(v17);
                if ( v7 != 1 )
                  dword_180507530 |= 4u;
              }
              else
              {
                v7 = 1;
              }
            }
            goto LABEL_302;
          case 109:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180505070, String, 0x3Fu);
            goto LABEL_302;
          case 110:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(Destination, String, 0x13u);
            if ( strchr(Destination, 58) != nullptr )
            {
              sscanf(String, "%d", &v34);
              if ( (unsigned int)(v34 - 1) > 0x3E )
              {
LABEL_25:
                v7 = 1;
              }
              else
              {
                v18 = (__int64)(v34 - 1) << 6;
                v19 = v34 < 10;
                v20 = byte_180505830;
LABEL_92:
                if ( v19 )
                  sub_18002F740(&v20[v18], String + 2, 64);
                else
                  sub_18002F740(&v20[v18], String + 3, 64);
              }
            }
            else
            {
              strncpy(byte_180505830, String, 0x3Fu);
            }
            goto LABEL_302;
          case 111:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(&byte_180502590, String, 0x40Fu);
            goto LABEL_302;
          case 112:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506EE0, String, 0x3Fu);
            goto LABEL_302;
          case 113:
            if ( v43 != 0 )
              goto LABEL_25;
            v41 = 1;
            goto LABEL_302;
          case 114:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506DB0, String, 0x3Fu);
            goto LABEL_302;
          case 115:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            sub_18002F740(&byte_180502180, String, 1040);
            dword_180507530 |= 1u;
            goto LABEL_302;
          case 116:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            sscanf(String, "%d", &v44);
            if ( v44 == 8014 )
              v45 = 0;
            goto LABEL_302;
          case 117:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180503640, String, 0x40Fu);
            dword_180507530 |= 0x20u;
            goto LABEL_302;
          case 118:
            sub_1800281C0(String);
            strncpy(byte_180504E70, String, 0x3Fu);
            dword_180504E64 = 1;
            goto LABEL_302;
          case 119:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180506EA0, String, 0x3Fu);
            goto LABEL_302;
          case 120:
            if ( v43 != 0 )
            {
              v7 = 1;
            }
            else
            {
              dword_180507530 |= 0x10u;
              v38 = 1;
            }
            goto LABEL_302;
          case 121:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(&byte_180505030, String, 0x3Fu);
            goto LABEL_302;
          case 122:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            v26 = atoi(String);
            v35 = v26;
            if ( v26 <= 0 )
            {
              v35 = 0;
            }
            else
            {
              v27 = -1;
              while ( String[++v27] != 0 )
                ;
              v29 = String[v27 - 1];
              if ( ((v29 - 77) & 0xDF) == 0 )
              {
                dword_180507530 |= 8u;
                v35 = 1000000 * v26;
                goto LABEL_302;
              }
              if ( ((v29 - 75) & 0xDF) == 0 )
              {
                dword_180507530 |= 8u;
                v35 = 1000 * v26;
                goto LABEL_302;
              }
            }
            dword_180507530 |= 8u;
LABEL_302:
            v15 = sub_18006BAA0(v14, a2, a3);
            if ( v15 != -1 )
              continue;
            if ( v7 == 0 )
              goto LABEL_304;
            goto LABEL_307;
          case 300:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180504EB0, String, 0x3Fu);
            dword_180504E68 = 1;
            goto LABEL_302;
          case 301:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805053F0, String, 0x3Fu);
            goto LABEL_302;
          case 302:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180505470, String, 0x3Fu);
            goto LABEL_302;
          case 303:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805054B0, String, 0x3Fu);
            goto LABEL_302;
          case 304:
            sub_1800281C0(String);
            if ( String == nullptr )
              goto LABEL_25;
            if ( *String == 0 )
              goto LABEL_25;
            sscanf(String, "%d", &v34);
            if ( (unsigned int)(v34 - 1) > 0xA )
              goto LABEL_25;
            v18 = (__int64)(v34 - 1) << 6;
            v19 = v34 < 10;
            v20 = (char *)&unk_180505570;
            goto LABEL_92;
          case 305:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805052B0, String, 0x3Fu);
            goto LABEL_302;
          case 306:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805052F0, String, 0x3Fu);
            goto LABEL_302;
          case 307:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805054F0, String, 0x3Fu);
            goto LABEL_302;
          case 308:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180505530, String, 0x3Fu);
            goto LABEL_302;
          case 309:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180501960, String, 0x40Fu);
            dword_180507530 |= 0x80u;
            goto LABEL_302;
          case 310:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180503218, String, 0x13u);
            dword_180507530 |= 0x40u;
            goto LABEL_302;
          case 311:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            sscanf(String, "%d", &v39);
            dword_180507530 |= 0x200u;
            dword_1805735B4 = 1;
            goto LABEL_302;
          case 312:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            v31 = atoi(String);
            dword_180507530 |= 0x100u;
            dword_18049C7A4 = v31;
            goto LABEL_302;
          case 313:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180507020, String, 0x3Fu);
            goto LABEL_302;
          case 314:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180507060, String, 0x3Fu);
            goto LABEL_302;
          case 315:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805070A0, String, 0x3Fu);
            goto LABEL_302;
          case 316:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180503A50, String, 0x40Fu);
            dword_180507530 |= 0x400u;
            goto LABEL_302;
          case 317:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805070E0, String, 0x3Fu);
            goto LABEL_302;
          case 318:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180507120, String, 0x3Fu);
            goto LABEL_302;
          case 319:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180507160, String, 0x3Fu);
            goto LABEL_302;
          case 320:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180505370, String, 0x3Fu);
            goto LABEL_302;
          case 321:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805071A0, String, 0x3Fu);
            goto LABEL_302;
          case 322:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805071E0, String, 0x3Fu);
            goto LABEL_302;
          case 323:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180507220, String, 0x3Fu);
            goto LABEL_302;
          case 324:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805053B0, String, 0x3Fu);
            goto LABEL_302;
          case 325:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180503E60, String, 0x40Fu);
            goto LABEL_302;
          case 326:
            sub_1800281C0(String);
            strncpy(byte_180504680, String, 0xFu);
            dword_180503214 = 1;
            goto LABEL_302;
          case 327:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_1805074B0, String, 0x3Fu);
            goto LABEL_302;
          case 328:
            sub_1800281C0(String);
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            sscanf(String, "%d", &unk_18049C7A8);
            goto LABEL_302;
          case 329:
            memset(&unk_180507320, 0, 0x18Cu);
            sub_1800281C0(String);
            sub_18002F740(&unk_180507320, String, 396);
            dword_180504E6C = 1;
            goto LABEL_302;
          case 330:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            v32 = atoi(String);
            dword_180507530 |= 0x1000u;
            v37 = v32;
            goto LABEL_302;
          case 331:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            dword_1805074AC = 1;
            strncpy(byte_1805074F0, String, 0x3Fu);
            goto LABEL_302;
          case 332:
            if ( String == nullptr || *String == 0 )
              goto LABEL_25;
            strncpy(byte_180504270, String, 0x40Fu);
            goto LABEL_302;
          case 334:
            if ( String == nullptr
              || *String == 0
              || (dword_180507534 = atoi(String), (unsigned int)(dword_180507534 - 1) > 1) )
            {
              dword_180507534 = 2;
            }
            dword_180507530 |= 0x4000u;
            v40 = 1;
            goto LABEL_302;
          case 335:
            if ( String != nullptr && *String != 0 )
              dword_180507538 = atoi(String);
            else
              dword_180507538 = 0;
            goto LABEL_302;
          default:
            goto LABEL_302;
        }
      }
    }
  }
LABEL_304:
  if ( dword_1805074AC != 0 && dword_180504E68 != 0 && atoi(byte_180504EB0) < 13 )
  {
LABEL_307:
    if ( *a2 != 0 )
      return v4;
  }
  v4 = sub_180025470(0xA0u);
  if ( v4 == nullptr )
    return nullptr;
  if ( byte_180501960[0] == 0 )
  {
    if ( (unsigned int)sub_18001D7E0(byte_180501960, 1040) != 0 )
    {
      free(v4);
      return nullptr;
    }
    sub_18002F7A0(byte_180501960, aLservrlf, 1040);
  }
  if ( (dword_180507530 & 0x1000) == 0 )
    v37 = sub_18000A120();
  *v4 = byte_180501960;
  v4[6] = byte_180502DB0;
  v4[5] = byte_1805029A0;
  v4[1] = &byte_180502180;
  v4[2] = byte_180503218;
  v4[4] = &byte_180501D70;
  v4[3] = &byte_180502590;
  *((_DWORD *)v4 + 16) = v41;
  *((_DWORD *)v4 + 17) = dword_1805739F0;
  *((_DWORD *)v4 + 18) = v36;
  *((_DWORD *)v4 + 19) = v45;
  *((_DWORD *)v4 + 14) = v35;
  *((_DWORD *)v4 + 15) = v38;
  v4[10] = byte_180503230;
  v4[11] = byte_180503640;
  v4[12] = byte_1805031C0;
  *((_DWORD *)v4 + 26) = v42;
  *((_DWORD *)v4 + 27) = v39;
  *((_DWORD *)v4 + 28) = dword_18049C7A4;
  v4[15] = byte_180503A50;
  v4[16] = byte_180503E60;
  *((_DWORD *)v4 + 34) = v37;
  v4[18] = byte_180504270;
  *((_DWORD *)v4 + 38) = v40;
  return v4;
}
