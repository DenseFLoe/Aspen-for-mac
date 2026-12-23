_DWORD *__cdecl sub_1004775D(int a1, const char **a2, char *a3, int a4)
{
  _DWORD *v4; // ebx
  int v5; // edi
  CHAR *v6; // eax
  CHAR *v7; // esi
  CHAR *v8; // eax
  CHAR *v9; // esi
  CHAR *v10; // eax
  CHAR *v11; // esi
  CHAR *v13; // eax
  CHAR *v14; // esi
  int v15; // eax
  char *v16; // eax
  wchar_t *v17; // eax
  char *v18; // eax
  char *v19; // eax
  char *v20; // eax
  unsigned int v21; // ecx
  const char *v22; // eax
  char *v23; // ecx
  unsigned int v24; // ecx
  char v25; // cl
  int v26; // eax
  unsigned int v27; // ecx
  int v28; // eax
  int v29; // eax
  unsigned int v30; // eax
  int v31; // eax
  const char *v32; // [esp-8h] [ebp-358h]
  int v33; // [esp-4h] [ebp-354h]
  int v34; // [esp+10h] [ebp-340h]
  char v35[4]; // [esp+14h] [ebp-33Ch] BYREF
  char v36[4]; // [esp+18h] [ebp-338h] BYREF
  int v37; // [esp+1Ch] [ebp-334h]
  int v38; // [esp+20h] [ebp-330h]
  char v39[4]; // [esp+24h] [ebp-32Ch] BYREF
  int v40; // [esp+28h] [ebp-328h]
  int v41; // [esp+2Ch] [ebp-324h]
  int v42; // [esp+30h] [ebp-320h]
  int v43; // [esp+34h] [ebp-31Ch]
  char v44[4]; // [esp+38h] [ebp-318h] BYREF
  char Str[20]; // [esp+3Ch] [ebp-314h] BYREF
  CHAR v46[256]; // [esp+50h] [ebp-300h] BYREF
  CHAR Name[256]; // [esp+150h] [ebp-200h] BYREF
  CHAR v48[256]; // [esp+250h] [ebp-100h] BYREF

  v4 = nullptr;
  v38 = 0;
  v34 = 0;
  v5 = 0;
  v42 = 0;
  *(_DWORD *)v36 = 0;
  v43 = 0;
  *(_DWORD *)v44 = 0;
  *(_DWORD *)v39 = 2;
  v37 = 0;
  v40 = 0;
  *(_DWORD *)v35 = 0;
  v41 = 1;
  dword_10551850 = 0;
  dword_10551428 = 0;
  dword_10405CFC = 0;
  byte_10517548 = 0;
  byte_10517958 = 0;
  memset(Name, 0, sizeof(Name));
  sub_1020DAB0(Name, "%s", "LSERVLOG");
  v6 = sub_10013860(Name);
  v7 = v6;
  if ( v6 != nullptr )
  {
    sub_100029F6(&byte_10517138, v6, 1040);
    free(v7);
  }
  else
  {
    byte_10517138 = 0;
  }
  memset(v46, 0, sizeof(v46));
  sub_1020DAB0(v46, "%s", "LSERVSTA");
  v8 = sub_10013860(v46);
  v9 = v8;
  if ( v8 != nullptr )
  {
    strncpy(byte_10518178, v8, 0x40Fu);
    dword_10551850 = 1;
    free(v9);
  }
  else
  {
    strncpy(byte_10518178, "lservsta", 0x40Fu);
  }
  v10 = sub_10013860("CODEOPTS");
  v11 = v10;
  if ( v10 != nullptr )
  {
    strncpy(byte_10517D68, v10, 0x40Fu);
    free(v11);
  }
  else
  {
    if ( sub_1000F262(byte_10517D68, 1040) != 0 )
      return nullptr;
    sub_10002A3F(byte_10517D68, "codeopts", 1040);
  }
  memset(v48, 0, sizeof(v48));
  sub_1020DAB0(v48, "%s", "LSPORT");
  v13 = sub_10013860(v48);
  v14 = v13;
  if ( v13 != nullptr )
  {
    sub_100029F6(byte_105185DC, v13, 20);
    free(v14);
  }
  if ( a2 == nullptr || a3 == nullptr || (v15 = sub_1004728E(a1, a2, a3)) == -1 )
  {
LABEL_41:
    if ( dword_1051CF8C != 0 && dword_1051A6C0 != 0 && (int)unknown_libname_126(byte_1051A680) < 13 )
      goto LABEL_44;
    goto LABEL_46;
  }
  while ( 2 )
  {
    switch ( v15 )
    {
      case 63:
        goto LABEL_38;
      case 65:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051A6C8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 66:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051AB08, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 67:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr )
          goto LABEL_38;
        if ( *dword_10551420 == 0 )
          goto LABEL_38;
        v21 = *dword_10551420 - 49;
        *(_DWORD *)v35 = v21;
        if ( v21 > 6 )
          goto LABEL_38;
        v22 = dword_10551420 + 1;
        v23 = (char *)&unk_1051C288 + 64 * v21;
        goto LABEL_199;
      case 68:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C4C8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 69:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C488, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 70:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C7F8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 71:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C508, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 72:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C838, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 73:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C878, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 74:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C648, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 75:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C5C8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 76:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051AA48, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 77:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051AAC8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 78:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051AA88, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 79:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051AC08, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 80:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051AB48, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 81:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C6C8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 82:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr )
          goto LABEL_38;
        if ( *dword_10551420 == 0 )
          goto LABEL_38;
        v27 = *dword_10551420 - 49;
        *(_DWORD *)v35 = v27;
        if ( v27 > 6 )
          goto LABEL_38;
        v22 = dword_10551420 + 1;
        v33 = 16;
        v23 = (char *)&unk_1051C708 + 16 * v27;
        goto LABEL_200;
      case 83:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr )
          goto LABEL_38;
        if ( *dword_10551420 == 0 )
          goto LABEL_38;
        v24 = *dword_10551420 - 49;
        *(_DWORD *)v35 = v24;
        if ( v24 > 6 )
          goto LABEL_38;
        v22 = dword_10551420 + 1;
        v23 = (char *)&unk_1051C0C8 + 64 * v24;
LABEL_199:
        v33 = 64;
LABEL_200:
        sub_100029F6(v23, v22, v33);
        goto LABEL_39;
      case 84:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051A7C8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 85:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051AD08, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 86:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051A788, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 87:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C8B8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 88:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_10518588, dword_10551420, 0x50u);
        goto LABEL_39;
      case 89:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051A748, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 90:
        v43 = 1;
        goto LABEL_39;
      case 97:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051A888, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 98:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C448, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 99:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051A708, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 100:
        if ( dword_10551420 == nullptr )
          goto LABEL_38;
        if ( *dword_10551420 == 0 )
          goto LABEL_38;
        sub_1021FEA0(dword_10551420, (int)"%d", (char)v36);
        if ( *(_DWORD *)v36 != 1729
          && *(_DWORD *)v36 != 104
          && *(_DWORD *)v36 != 105
          && *(_DWORD *)v36 != 106
          && *(_DWORD *)v36 != 69 )
        {
          goto LABEL_38;
        }
        goto LABEL_39;
      case 101:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_105185F0, dword_10551420, 0x40Fu);
        dword_1051D010 |= 2u;
        goto LABEL_39;
      case 102:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(&byte_10517138, dword_10551420, 0x40Fu);
        dword_1051D010 |= 0x800u;
        goto LABEL_39;
      case 103:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_10517D68, dword_10551420, 0x40Fu);
        goto LABEL_39;
      case 104:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C548, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 105:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 != nullptr )
          strncpy(byte_10519E68, dword_10551420, 0x7D0u);
        dword_10519E64 = 1;
        goto LABEL_39;
      case 106:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C608, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 107:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C588, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 108:
        dword_10551850 = 1;
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
        {
          v5 = 1;
          goto LABEL_39;
        }
        strncpy(byte_10518178, dword_10551420, 0x40Fu);
        v16 = strchr(byte_10518178, 46);
        if ( v16 != nullptr && _stricmp(v16, ".xml") == 0 )
          goto LABEL_38;
        v17 = sub_10019E86(byte_10518178, "a");
        if ( v17 == nullptr )
          goto LABEL_38;
        fclose((FILE *)v17);
        if ( v5 != 1 )
          dword_1051D010 |= 4u;
        goto LABEL_39;
      case 109:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051A848, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 110:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(Str, dword_10551420, 0x13u);
        if ( strchr(Str, 58) != nullptr )
        {
          sub_1021FEA0(dword_10551420, (int)"%d", (char)v35);
          if ( (unsigned int)(*(_DWORD *)v35 - 1) > 0x3E )
          {
LABEL_38:
            v5 = 1;
          }
          else
          {
            if ( *(int *)v35 < 10 )
              v18 = dword_10551420 + 2;
            else
              v18 = dword_10551420 + 3;
            v32 = v18;
            v19 = (char *)&unk_1051B0C8 + 64 * *(_DWORD *)v35;
LABEL_110:
            sub_100029F6(v19, v32, 64);
          }
        }
        else
        {
          strncpy(byte_1051B108, dword_10551420, 0x3Fu);
        }
        goto LABEL_39;
      case 111:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(&byte_10517958, dword_10551420, 0x40Fu);
        goto LABEL_39;
      case 112:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C7B8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 113:
        if ( a4 != 0 )
          goto LABEL_38;
        v42 = 1;
        goto LABEL_39;
      case 114:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C688, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 115:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        sub_100029F6(&byte_10517548, dword_10551420, 1040);
        dword_1051D010 |= 1u;
        goto LABEL_39;
      case 116:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        sub_1021FEA0(dword_10551420, (int)"%d", (char)v44);
        if ( *(_DWORD *)v44 == 8014 )
          v41 = 0;
        goto LABEL_39;
      case 117:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_10518A00, dword_10551420, 0x40Fu);
        dword_1051D010 |= 0x20u;
        goto LABEL_39;
      case 118:
        sub_100154B2(dword_10551420);
        strncpy(byte_1051A640, dword_10551420, 0x3Fu);
        dword_1051A63C = 1;
        goto LABEL_39;
      case 119:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C778, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 120:
        if ( a4 != 0 )
          goto LABEL_38;
        dword_1051D010 |= 0x10u;
        v38 = 1;
        goto LABEL_39;
      case 121:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051A808, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 122:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        v34 = unknown_libname_126(dword_10551420);
        if ( v34 <= 0 )
        {
          v34 = 0;
        }
        else
        {
          v25 = dword_10551420[strlen(dword_10551420) - 1];
          if ( v25 == 77 || v25 == 109 )
          {
            v26 = 1000000 * v34;
            goto LABEL_223;
          }
          if ( v25 == 75 || v25 == 107 )
          {
            v26 = 1000 * v34;
LABEL_223:
            v34 = v26;
          }
        }
        dword_1051D010 |= 8u;
LABEL_39:
        v15 = sub_1004728E(a1, a2, a3);
        if ( v15 != -1 )
          continue;
        if ( v5 == 0 )
          goto LABEL_41;
LABEL_44:
        if ( a2 != nullptr && *a2 != nullptr )
          return v4;
LABEL_46:
        v4 = sub_10014645(0x64u);
        if ( v4 == nullptr )
          return nullptr;
        if ( byte_10516D28[0] != 0 )
          goto LABEL_341;
        if ( sub_1000F262(byte_10516D28, 1040) == 0 )
        {
          sub_10002A3F(byte_10516D28, "lservrlf", 1040);
LABEL_341:
          if ( (dword_1051D010 & 0x1000) == 0 )
            v37 = sub_101F47F0();
          v4[9] = v42;
          *v4 = byte_10516D28;
          v4[1] = &byte_10517548;
          v4[2] = byte_105185DC;
          v4[4] = &byte_10517138;
          v4[6] = byte_10518178;
          v4[5] = byte_10517D68;
          v4[3] = &byte_10517958;
          v4[10] = dword_10551850;
          v4[11] = *(_DWORD *)v36;
          v4[12] = v41;
          v4[7] = v34;
          v4[8] = v38;
          v4[16] = v43;
          v4[13] = byte_105185F0;
          v4[14] = byte_10518A00;
          v4[15] = byte_10518588;
          v4[17] = *(_DWORD *)v39;
          v4[18] = dword_10405D04;
          v4[21] = v37;
          v31 = v40;
          v4[19] = byte_10518E10;
          v4[20] = byte_10519220;
          v4[22] = byte_10519630;
          v4[23] = v31;
          v4[24] = byte_10519A40;
          return v4;
        }
        free(v4);
        return nullptr;
      case 300:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051A680, dword_10551420, 0x3Fu);
        dword_1051A6C0 = 1;
        goto LABEL_39;
      case 301:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051ACC8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 302:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051AD48, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 303:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051AD88, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 304:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr )
          goto LABEL_38;
        if ( *dword_10551420 == 0 )
          goto LABEL_38;
        sub_1021FEA0(dword_10551420, (int)"%d", (char)v35);
        if ( (unsigned int)(*(_DWORD *)v35 - 1) > 0xA )
          goto LABEL_38;
        if ( *(int *)v35 < 10 )
          v20 = dword_10551420 + 2;
        else
          v20 = dword_10551420 + 3;
        v32 = v20;
        v19 = &byte_1051AE08[64 * *(_DWORD *)v35];
        goto LABEL_110;
      case 305:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051AB88, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 306:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051ABC8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 307:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051ADC8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 308:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051AE08, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 309:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_10516D28, dword_10551420, 0x40Fu);
        dword_1051D010 |= 0x80u;
        goto LABEL_39;
      case 310:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_105185DC, dword_10551420, 0x13u);
        dword_1051D010 |= 0x40u;
        goto LABEL_39;
      case 311:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        sub_1021FEA0(dword_10551420, (int)"%d", (char)v39);
        dword_1051D010 |= 0x200u;
        dword_10551428 = 1;
        goto LABEL_39;
      case 312:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        v28 = unknown_libname_126(dword_10551420);
        dword_1051D010 |= 0x100u;
        dword_10405D04 = v28;
        goto LABEL_39;
      case 313:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C8F8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 314:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C938, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 315:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C978, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 316:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_10518E10, dword_10551420, 0x40Fu);
        dword_1051D010 |= 0x400u;
        goto LABEL_39;
      case 317:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C9B8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 318:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051C9F8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 319:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051CA38, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 320:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051AC48, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 321:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051CA78, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 322:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051CAB8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 323:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051CAF8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 324:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051AC88, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 325:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_10519220, dword_10551420, 0x40Fu);
        goto LABEL_39;
      case 326:
        sub_100154B2(dword_10551420);
        strncpy(byte_10519E50, dword_10551420, 0xFu);
        dword_10519E60 = 1;
        goto LABEL_39;
      case 327:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051CF90, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 328:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        sub_1021FEA0(dword_10551420, (int)"%d", (char)&unk_10405D08);
        goto LABEL_39;
      case 329:
        memset(&unk_1051CBF8, 0, 0x18Cu);
        sub_100154B2(dword_10551420);
        sub_100029F6(&unk_1051CBF8, dword_10551420, 396);
        dword_1051A6C4 = 1;
        goto LABEL_39;
      case 330:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        v29 = unknown_libname_126(dword_10551420);
        dword_1051D010 |= 0x1000u;
        v37 = v29;
        goto LABEL_39;
      case 331:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        dword_1051CF8C = 1;
        strncpy(byte_1051CFD0, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 332:
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_10519630, dword_10551420, 0x40Fu);
        goto LABEL_39;
      case 334:
        if ( dword_10551420 == nullptr
          || *dword_10551420 == 0
          || (v30 = unknown_libname_126(dword_10551420), dword_1051D014 = v30, v30 == 0)
          || v30 > 2 )
        {
          dword_1051D014 = 2;
        }
        dword_1051D010 |= 0x4000u;
        v40 = 1;
        goto LABEL_39;
      case 335:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051A8C8, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 336:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051A908, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 337:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051A948, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 338:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_1051A988, dword_10551420, 0x3Fu);
        goto LABEL_39;
      case 339:
        if ( dword_10551420 != nullptr && *dword_10551420 != 0 )
          dword_1051D018 = unknown_libname_126(dword_10551420);
        else
          dword_1051D018 = 0;
        goto LABEL_39;
      case 340:
        sub_100154B2(dword_10551420);
        if ( dword_10551420 == nullptr || *dword_10551420 == 0 )
          goto LABEL_38;
        strncpy(byte_10519A40, dword_10551420, 0x40Fu);
        goto LABEL_39;
      case 341:
        memset(byte_1051CD88, 0, 0x201u);
        sub_100154B2(dword_10551420);
        if ( dword_10551420 != nullptr )
          strncpy(byte_1051CD88, dword_10551420, 0x200u);
        dword_1051CD84 = 1;
        goto LABEL_39;
      default:
        goto LABEL_39;
    }
  }
}
