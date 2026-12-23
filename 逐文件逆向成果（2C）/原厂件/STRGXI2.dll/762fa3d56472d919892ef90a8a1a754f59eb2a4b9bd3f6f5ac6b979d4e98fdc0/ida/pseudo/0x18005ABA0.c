__int64 __fastcall sub_18005ABA0(unsigned int a1, const char *a2, char *a3, int *a4, __int64 a5)
{
  char *v5; // rsi
  int v8; // edi
  void *v9; // rbp
  __int64 v11; // rbx
  _BYTE *v12; // rax
  _BYTE *v13; // r15
  void *v14; // rax
  _QWORD *v15; // r13
  char *v16; // rcx
  const char *v17; // rbp
  __int64 v18; // rbx
  const char *v19; // r8
  __int64 v20; // rdi
  char *v21; // rcx
  __int64 v22; // rsi
  int v23; // edi
  __int64 v24; // rax
  bool v25; // zf
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // eax
  unsigned int v29; // [rsp+30h] [rbp-48h]
  char *Block; // [rsp+38h] [rbp-40h]
  char v33[8]; // [rsp+98h] [rbp+20h] BYREF

  v5 = nullptr;
  v8 = 1;
  v9 = nullptr;
  Block = nullptr;
  if ( a4 == nullptr )
    return 11;
  v11 = a5;
  if ( a5 == 0 )
    v11 = sub_180008EF0();
  v12 = sub_180025470(0x1D4Cu);
  v13 = v12;
  if ( v12 == nullptr )
    return 3355447303LL;
  memset(v12, 0, 0x1D4Cu);
  if ( a3 != nullptr )
  {
    v14 = sub_180025470((unsigned int)*a4);
    v9 = v14;
    Block = (char *)v14;
    if ( v14 == nullptr )
      goto LABEL_10;
    memset(v14, 0, *a4);
  }
  v15 = sub_180025470(0x40u);
  if ( v15 == nullptr )
  {
LABEL_10:
    free(v13);
    if ( v9 != nullptr )
      free(v9);
    return 3355447303LL;
  }
  v16 = aUnknown_1;
  *v15 = 0;
  v15[1] = 0;
  v15[2] = 0;
  v15[3] = 0;
  v15[4] = 0;
  v15[5] = 0;
  v15[6] = 0;
  if ( v11 != 0 )
    v16 = (char *)v11;
  v15[7] = 0;
  if ( (unsigned int)sub_180026F30((__int64)v16, v15, 64) == 0 )
  {
    v17 = aUnknown_2;
    v29 = 0;
    if ( a2 != nullptr )
      v17 = a2;
    v33[0] = 0;
    if ( (unsigned int)sub_180008D00() == 1038 )
      sub_180025630(2u, off_18049B828, 178, "Entered , Error Index: %d, String: %s", a1, v17);
    v18 = -1;
    if ( a1 == 0 || a1 == 54 || a1 == 82 )
    {
      v5 = Block;
    }
    else
    {
      v19 = aErrorD;
      if ( a1 > 0x7FFFFFFF )
        v19 = aError0xLx;
      snprintf(v13, 0x1D4Bu, v19, a1);
      v13[7499] = 0;
      v20 = -1;
      do
        ++v20;
      while ( v13[v20] != 0 );
      v8 = v20 + 1;
      if ( a3 != nullptr )
      {
        if ( *a4 < v8 )
        {
          free(v13);
          if ( Block != nullptr )
          {
            v21 = Block;
LABEL_262:
            free(v21);
            goto LABEL_263;
          }
          goto LABEL_263;
        }
        strncpy(Block, v13, *a4 - 1);
        Block[*a4 - 1] = 0;
        v22 = -1;
        do
          ++v22;
        while ( Block[v22] != 0 );
        v5 = &Block[v22];
      }
    }
    free(v13);
    if ( (unsigned int)sub_180008D00() == 1038 )
      sub_180025630(2u, off_18049B828, 214, "Return code : %d", a1);
    if ( a1 <= 0x6D )
    {
      if ( a1 != 109 )
      {
        switch ( a1 )
        {
          case 0u:
            v23 = v8 + 1;
            break;
          case 1u:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 47;
            break;
          case 2u:
          case 0x36u:
            v23 = v8 + 40;
            break;
          case 3u:
            do
              ++v18;
            while ( *((_BYTE *)v15 + v18) != 0 );
            v23 = v18 + v8 + 38;
            break;
          case 4u:
            v23 = v8 + 126;
            break;
          case 5u:
            do
              ++v18;
            while ( *((_BYTE *)v15 + v18) != 0 );
            v23 = v18 + v8 + 67;
            break;
          case 6u:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 91;
            break;
          case 7u:
          case 0x65u:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 53;
            break;
          case 8u:
          case 0x27u:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 38;
            break;
          case 9u:
          case 0xAu:
          case 0x15u:
          case 0x16u:
          case 0x48u:
            do
              ++v18;
            while ( v33[v18] != 0 );
            v23 = v18 + v8;
            break;
          case 0xBu:
          case 0x2Fu:
            goto LABEL_236;
          case 0xCu:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 51;
            break;
          case 0xDu:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 58;
            break;
          case 0xEu:
            do
              ++v18;
            while ( *((_BYTE *)v15 + v18) != 0 );
            v23 = v18 + v8 + 45;
            break;
          case 0xFu:
          case 0x2Du:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 61;
            break;
          case 0x10u:
          case 0x18u:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 42;
            break;
          case 0x12u:
            goto LABEL_227;
          case 0x13u:
            do
              ++v18;
            while ( *((_BYTE *)v15 + v18) != 0 );
            v23 = v18 + v8 + 68;
            break;
          case 0x14u:
            v24 = -1;
            do
              ++v24;
            while ( *((_BYTE *)v15 + v24) != 0 );
            do
              v25 = v17[++v18] == 0;
            while ( !v25 );
            v23 = v8 + v24 + v18 + 60;
            break;
          case 0x17u:
          case 0x25u:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 44;
            break;
          case 0x19u:
            do
              ++v18;
            while ( *((_BYTE *)v15 + v18) != 0 );
            v23 = v18 + v8 + 106;
            break;
          case 0x1Au:
            goto LABEL_84;
          case 0x1Bu:
          case 0x6Bu:
            goto LABEL_85;
          case 0x1Cu:
            goto LABEL_86;
          case 0x22u:
          case 0x23u:
            do
              ++v18;
            while ( *((_BYTE *)v15 + v18) != 0 );
            v23 = v18 + v8 + 59;
            break;
          case 0x24u:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 45;
            break;
          case 0x26u:
          case 0x4Bu:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 49;
            break;
          case 0x28u:
          case 0x5Bu:
            v23 = v8 + 65;
            break;
          case 0x29u:
            goto LABEL_177;
          case 0x2Au:
            v23 = v8 + 89;
            break;
          case 0x2Bu:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 62;
            break;
          case 0x2Cu:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 50;
            break;
          case 0x30u:
          case 0x45u:
            goto LABEL_105;
          case 0x31u:
          case 0x33u:
            goto LABEL_106;
          case 0x32u:
            v23 = v8 + 17;
            break;
          case 0x34u:
          case 0x3Du:
          case 0x40u:
            goto LABEL_242;
          case 0x35u:
          case 0x53u:
          case 0x63u:
            v23 = v8 + 75;
            break;
          case 0x37u:
            v23 = v8 + 50;
            break;
          case 0x38u:
            goto LABEL_111;
          case 0x39u:
            goto LABEL_112;
          case 0x3Au:
            goto LABEL_185;
          case 0x3Cu:
            v23 = v8 + 99;
            break;
          case 0x3Eu:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 77;
            break;
          case 0x3Fu:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 74;
            break;
          case 0x41u:
            v23 = v8 + 71;
            break;
          case 0x42u:
          case 0x59u:
            goto LABEL_119;
          case 0x43u:
            v23 = v8 + 73;
            break;
          case 0x46u:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 66;
            break;
          case 0x49u:
            goto LABEL_125;
          case 0x4Au:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 52;
            break;
          case 0x4Cu:
            do
              ++v18;
            while ( v17[v18] != 0 );
            v23 = v18 + v8 + 81;
            break;
          case 0x4Du:
            do
              ++v18;
            while ( *((_BYTE *)v15 + v18) != 0 );
            v23 = v18 + v8 + 51;
            break;
          case 0x4Eu:
            v23 = v8 + 35;
            break;
          case 0x4Fu:
            do
              ++v18;
            while ( *((_BYTE *)v15 + v18) != 0 );
            v23 = v18 + v8 + 36;
            break;
          case 0x51u:
          case 0x55u:
            goto LABEL_137;
          case 0x52u:
            goto LABEL_109;
          case 0x56u:
            goto LABEL_139;
          case 0x57u:
            v23 = v8 + 100;
            break;
          case 0x58u:
            goto LABEL_140;
          case 0x5Au:
            goto LABEL_141;
          case 0x5Cu:
            do
              ++v18;
            while ( *((_BYTE *)v15 + v18) != 0 );
            v23 = v18 + v8 + 90;
            break;
          case 0x5Du:
            do
              ++v18;
            while ( *((_BYTE *)v15 + v18) != 0 );
            v23 = v18 + v8 + 66;
            break;
          case 0x5Eu:
          case 0x60u:
            goto LABEL_147;
          case 0x5Fu:
            v23 = v8 + 22;
            break;
          case 0x61u:
            goto LABEL_149;
          case 0x62u:
          case 0x66u:
            v23 = v8 + 70;
            break;
          case 0x67u:
            v23 = v8 + 47;
            break;
          case 0x68u:
            goto LABEL_184;
          case 0x69u:
            v23 = v8 + 107;
            break;
          case 0x6Au:
            v23 = v8 + 57;
            break;
          default:
            goto LABEL_257;
        }
        goto LABEL_258;
      }
LABEL_84:
      v23 = v8 + 46;
      goto LABEL_258;
    }
    switch ( a1 )
    {
      case 0x6Fu:
      case 0x70u:
LABEL_140:
        v23 = v8 + 88;
        break;
      case 0x71u:
      case 0x7Cu:
      case 0x81u:
      case 0xCEu:
        v23 = v8 + 45;
        break;
      case 0x72u:
      case 0xCBu:
        v23 = v8 + 33;
        break;
      case 0x74u:
LABEL_177:
        v23 = v8 + 66;
        break;
      case 0x75u:
LABEL_109:
        v23 = v8 + 51;
        break;
      case 0x76u:
        v23 = v8 + 97;
        break;
      case 0x77u:
LABEL_111:
        v23 = v8 + 37;
        break;
      case 0x78u:
      case 0x7Eu:
LABEL_106:
        v23 = v8 + 67;
        break;
      case 0x79u:
      case 0xD7u:
LABEL_86:
        v23 = v8 + 60;
        break;
      case 0x7Au:
      case 0x8Eu:
      case 0xE2u:
LABEL_85:
        v23 = v8 + 59;
        break;
      case 0x7Bu:
        v23 = v8 + 74;
        break;
      case 0x7Du:
        v23 = v8 + 78;
        break;
      case 0x7Fu:
      case 0x8Fu:
      case 0xECu:
LABEL_125:
        v23 = v8 + 55;
        break;
      case 0x80u:
        do
          ++v18;
        while ( v17[v18] != 0 );
        v23 = v18 + v8 + 64;
        break;
      case 0x82u:
      case 0x8Bu:
      case 0xD3u:
        do
          ++v18;
        while ( v33[v18] != 0 );
        v23 = v18 + v8;
        break;
      case 0x83u:
      case 0xD2u:
        v23 = v8 + 41;
        break;
      case 0x85u:
        v23 = v8 + 31;
        break;
      case 0x8Cu:
LABEL_119:
        v23 = v8 + 58;
        break;
      case 0x93u:
LABEL_147:
        v23 = v8 + 38;
        break;
      case 0x94u:
      case 0xD4u:
LABEL_184:
        v23 = v8 + 64;
        break;
      case 0x95u:
      case 0xC8u:
      case 0xCAu:
LABEL_185:
        v23 = v8 + 27;
        break;
      case 0x96u:
      case 0xBCu:
LABEL_139:
        v23 = v8 + 36;
        break;
      case 0x97u:
      case 0xA5u:
      case 0xB8u:
LABEL_149:
        v23 = v8 + 53;
        break;
      case 0x99u:
        do
          ++v18;
        while ( v17[v18] != 0 );
        v23 = v18 + v8 + 41;
        break;
      case 0x9Au:
      case 0xE4u:
        do
          ++v18;
        while ( v17[v18] != 0 );
        v23 = v18 + v8 + 46;
        break;
      case 0x9Bu:
        do
          ++v18;
        while ( v17[v18] != 0 );
        v23 = v18 + v8 + 51;
        break;
      case 0x9Cu:
      case 0xE3u:
      case 0xC800100C:
        do
          ++v18;
        while ( v17[v18] != 0 );
        v23 = v18 + v8 + 48;
        break;
      case 0xA4u:
      case 0xD5u:
      case 0xE9u:
LABEL_105:
        v23 = v8 + 52;
        break;
      case 0xBBu:
      case 0xCDu:
        v23 = v8 + 34;
        break;
      case 0xC1u:
      case 0xC2u:
        v23 = v8 + 26;
        break;
      case 0xC3u:
      case 0xC4u:
      case 0xC5u:
        v23 = v8 + 25;
        break;
      case 0xC6u:
      case 0xD0u:
        v23 = v8 + 29;
        break;
      case 0xC7u:
LABEL_112:
        v23 = v8 + 30;
        break;
      case 0xC9u:
        v23 = v8 + 39;
        break;
      case 0xCCu:
        v23 = v8 + 18;
        break;
      case 0xCFu:
        v23 = v8 + 24;
        break;
      case 0xD1u:
        v23 = v8 + 20;
        break;
      case 0xD6u:
        v23 = v8 + 138;
        break;
      case 0xD8u:
LABEL_141:
        v23 = v8 + 42;
        break;
      case 0xDCu:
        v23 = v8 + 109;
        break;
      case 0xDDu:
        v23 = v8 + 82;
        break;
      case 0xDEu:
LABEL_137:
        v23 = v8 + 54;
        break;
      case 0xEAu:
        v23 = v8 + 95;
        break;
      case 0xEBu:
        do
          ++v18;
        while ( *((_BYTE *)v15 + v18) != 0 );
        v23 = v18 + v8 + 78;
        break;
      case 0xEFu:
        v23 = v8 + 90;
        break;
      case 0xF0u:
        v23 = v8 + 86;
        break;
      case 0xF3u:
      case 0xC800100F:
        goto LABEL_84;
      case 0xC8001001:
LABEL_236:
        v23 = v8 + 61;
        break;
      case 0xC8001002:
        do
          ++v18;
        while ( v17[v18] != 0 );
        v23 = v18 + v8 + 65;
        break;
      case 0xC8001003:
        v23 = v8 + 32;
        break;
      case 0xC8001004:
        do
          ++v18;
        while ( v17[v18] != 0 );
        v23 = v18 + v8 + 91;
        break;
      case 0xC8001005:
LABEL_227:
        v26 = -1;
        do
          ++v26;
        while ( *((_BYTE *)v15 + v26) != 0 );
        do
          v25 = v17[++v18] == 0;
        while ( !v25 );
        v23 = v8 + v26 + v18 + 52;
        break;
      case 0xC8001006:
        v27 = -1;
        do
          ++v27;
        while ( *((_BYTE *)v15 + v27) != 0 );
        do
          v25 = v17[++v18] == 0;
        while ( !v25 );
        v23 = v8 + v27 + v18 + 67;
        break;
      case 0xC8001007:
LABEL_242:
        v23 = v8 + 69;
        break;
      case 0xC8001008:
        do
          ++v18;
        while ( *((_BYTE *)v15 + v18) != 0 );
        v23 = v18 + v8 + 53;
        break;
      case 0xC800100B:
        v23 = v8 + 11;
        break;
      case 0xC800100D:
        do
          ++v18;
        while ( v17[v18] != 0 );
        v23 = v18 + v8 + 140;
        break;
      case 0xC800100E:
        v23 = v8 + 49;
        break;
      case 0xC8001010:
        do
          ++v18;
        while ( v17[v18] != 0 );
        v23 = v18 + v8 + 88;
        break;
      case 0xC8001011:
        do
          ++v18;
        while ( v17[v18] != 0 );
        v23 = v18 + v8 + 69;
        break;
      case 0xC8001012:
        do
          ++v18;
        while ( v17[v18] != 0 );
        v23 = v18 + v8 + 89;
        break;
      default:
LABEL_257:
        v23 = v8 + 48;
        break;
    }
LABEL_258:
    if ( a3 != nullptr )
    {
      if ( *a4 < v23 )
      {
        if ( Block != nullptr )
        {
          v21 = Block;
          goto LABEL_262;
        }
LABEL_263:
        free(v15);
        return 3355447310LL;
      }
      if ( (unsigned int)sub_180008D00() == 1038 )
        sub_180025630(2u, off_18049B828, 1269, "Return code : %d", a1);
      if ( a1 > 0x6D )
      {
        if ( a1 > 0xC6 )
        {
          if ( a1 > 0xE9 )
          {
            if ( a1 > 0xC8001006 )
            {
              switch ( a1 )
              {
                case 0xC8001007:
                  snprintf(v5, *a4 - 1, aInsufficientSy);
                  break;
                case 0xC8001008:
                  snprintf(v5, *a4 - 1, "Unable to talk to host \"%s\".  Communication problems??\n", (const char *)v15);
                  break;
                case 0xC8001009:
                  snprintf(v5, *a4 - 1, aUnknownErrorCo);
                  break;
                case 0xC800100B:
                  snprintf(v5, *a4 - 1, aBadIndex);
                  break;
                case 0xC800100C:
                  snprintf(v5, *a4 - 1, "No additional units are available for feature %s.\n", v17);
                  break;
                case 0xC800100D:
                  snprintf(
                    v5,
                    *a4 - 1,
                    "Feature \"%s\" cannot run anymore because the license expiration date has reached.Check your machine"
                    "'s date, then contact your software source.\n",
                    v17);
                  break;
                case 0xC800100E:
                  snprintf(v5, *a4 - 1, aInputBufferToo);
                  break;
                case 0xC800100F:
                  snprintf(v5, *a4 - 1, aFailedInPerfor);
                  break;
                case 0xC8001010:
                  snprintf(
                    v5,
                    *a4 - 1,
                    "Feature %s cannot run as total number of days allowed in grace period have been consumed.\n",
                    v17);
                  break;
                case 0xC8001011:
                  snprintf(v5, *a4 - 1, "Feature %s cannot run as an unexpected state of grace period is found.\n", v17);
                  break;
                case 0xC8001012:
                  snprintf(
                    v5,
                    *a4 - 1,
                    "Feature %s cannot run as total number of hours allowed in grace period have been consumed.\n",
                    v17);
                  break;
                default:
                  goto LABEL_483;
              }
            }
            else if ( a1 == -939519994 )
            {
              snprintf(
                v5,
                *a4 - 1,
                "All licensing tokens with server %s for feature %s are already in use.\n",
                (const char *)v15,
                v17);
            }
            else if ( a1 > 0xF3 )
            {
              switch ( a1 )
              {
                case 0xC8001001:
                  snprintf(v5, *a4 - 1, aClientHandleRe);
                  break;
                case 0xC8001002:
                  snprintf(v5, *a4 - 1, "Could not locate enough licensing resources to license feature %s.\n", v17);
                  break;
                case 0xC8001003:
                  snprintf(v5, *a4 - 1, aLicensingSyste);
                  break;
                case 0xC8001004:
                  snprintf(
                    v5,
                    *a4 - 1,
                    "License server has freed up the resources for feature %s. Need more frequent token renewal??\n",
                    v17);
                  break;
                case 0xC8001005:
LABEL_465:
                  snprintf(
                    v5,
                    *a4 - 1,
                    "No license code is available for feature %s on host %s.\n",
                    v17,
                    (const char *)v15);
                  break;
                default:
LABEL_483:
                  snprintf(v5, *a4 - 1, aUnknownErrorCo_0);
                  break;
              }
            }
            else
            {
              switch ( a1 )
              {
                case 0xEAu:
                  snprintf(v5, *a4 - 1, aOperatingInSta_0);
                  break;
                case 0xEBu:
                  snprintf(
                    v5,
                    *a4 - 1,
                    "Not Enough commuter tokens available for the specified duration on server \"%s\".\n",
                    (const char *)v15);
                  break;
                case 0xECu:
                  snprintf(v5, *a4 - 1, aOldPtSLessThan);
                  break;
                case 0xEDu:
                  snprintf(v5, *a4 - 1, aDeferredRevoca);
                  break;
                case 0xEFu:
                  snprintf(v5, *a4 - 1, aCommuterReposi);
                  break;
                case 0xF0u:
                  snprintf(v5, *a4 - 1, aDeferredRevoca_0);
                  break;
                case 0xF3u:
                  snprintf(v5, *a4 - 1, aNonIntendedSer);
                  break;
                default:
                  goto LABEL_483;
              }
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xC7u:
                snprintf(v5, *a4 - 1, aOperationTypeN);
                break;
              case 0xC8u:
                snprintf(v5, *a4 - 1, aMemoryAllocati);
                break;
              case 0xC9u:
                snprintf(v5, *a4 - 1, aRequiredTagIsN);
                break;
              case 0xCAu:
                snprintf(v5, *a4 - 1, aLockInfoIsNotM);
                break;
              case 0xCBu:
                snprintf(v5, *a4 - 1, aLicenseBeingRe);
                break;
              case 0xCCu:
                snprintf(v5, *a4 - 1, aUnexpectedErro);
                break;
              case 0xCDu:
LABEL_431:
                snprintf(v5, *a4 - 1, aLicenseHasBeen);
                break;
              case 0xCEu:
                snprintf(v5, *a4 - 1, aRevocationRequ);
                break;
              case 0xCFu:
                snprintf(v5, *a4 - 1, aLicenseAlready_1);
                break;
              case 0xD0u:
                snprintf(v5, *a4 - 1, aOperationCance);
                break;
              case 0xD1u:
                snprintf(v5, *a4 - 1, aStatusNotDefin);
                break;
              case 0xD2u:
                snprintf(v5, *a4 - 1, aGraceCodeLengt_0);
                break;
              case 0xD3u:
                snprintf(v5, *a4 - 1, "%s", v33);
                break;
              case 0xD4u:
                snprintf(v5, *a4 - 1, aNoFingerprintI);
                break;
              case 0xD5u:
                snprintf(v5, *a4 - 1, aLicenseDeletio);
                break;
              case 0xD6u:
                snprintf(v5, *a4 - 1, aTheCapacityVal);
                break;
              case 0xD7u:
                snprintf(v5, *a4 - 1, aErrorInstallin_0);
                break;
              case 0xD8u:
                snprintf(v5, *a4 - 1, aCommuterCodeSt);
                break;
              case 0xDCu:
                snprintf(v5, *a4 - 1, aErrorRetrievin);
                break;
              case 0xDDu:
                snprintf(v5, *a4 - 1, aCannotCheckout);
                break;
              case 0xDEu:
                snprintf(v5, *a4 - 1, aOperationIsNot);
                break;
              case 0xE2u:
                snprintf(v5, *a4 - 1, aCannotFulfillR);
                break;
              case 0xE3u:
                snprintf(v5, *a4 - 1, "Time tamper initialization failed for Feature %s.\n", v17);
                break;
              case 0xE4u:
                snprintf(v5, *a4 - 1, aRevokeLicenseR);
                break;
              case 0xE9u:
                snprintf(v5, *a4 - 1, aCommuterCodeCh);
                break;
              default:
                goto LABEL_483;
            }
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x6Eu:
              snprintf(v5, *a4 - 1, aThisFeatureHas);
              break;
            case 0x6Fu:
              snprintf(v5, *a4 - 1, aDefaultGroupDo);
              break;
            case 0x70u:
              snprintf(v5, *a4 - 1, aCurrentlyRequi);
              break;
            case 0x71u:
              snprintf(v5, *a4 - 1, aInvalidSession);
              break;
            case 0x72u:
              snprintf(v5, *a4 - 1, aInvalidPasswor);
              break;
            case 0x73u:
              snprintf(v5, *a4 - 1, aRevocationFail);
              break;
            case 0x74u:
              snprintf(v5, *a4 - 1, aInfiniteRevoca);
              break;
            case 0x75u:
              snprintf(v5, *a4 - 1, aAllLicensesMus);
              break;
            case 0x76u:
              snprintf(v5, *a4 - 1, aLicenseHasInfi);
              break;
            case 0x77u:
              snprintf(v5, *a4 - 1, aRevocationTick);
              break;
            case 0x78u:
              snprintf(v5, *a4 - 1, aRevocationFeat);
              break;
            case 0x79u:
              snprintf(v5, *a4 - 1, aRevocationFeat_0);
              break;
            case 0x7Au:
              snprintf(v5, *a4 - 1, aRevocationFeat_1);
              break;
            case 0x7Bu:
              snprintf(v5, *a4 - 1, aFailureOccurre);
              break;
            case 0x7Cu:
              snprintf(v5, *a4 - 1, aRevocationNotS);
              break;
            case 0x7Du:
              snprintf(v5, *a4 - 1, aRequiredLockin);
              break;
            case 0x7Eu:
              snprintf(v5, *a4 - 1, aMinimumNumberO);
              break;
            case 0x7Fu:
              snprintf(v5, *a4 - 1, aRemoteCheckout);
              break;
            case 0x80u:
              snprintf(v5, *a4 - 1, "Feature %s cannot run as installation of grace license is failed.\n", v17);
              break;
            case 0x81u:
              snprintf(v5, *a4 - 1, aTheFeatureIsNo);
              break;
            case 0x82u:
              snprintf(v5, *a4 - 1, "%s", v33);
              break;
            case 0x83u:
              snprintf(v5, *a4 - 1, aClientLibraryN);
              break;
            case 0x84u:
              snprintf(v5, *a4 - 1, aClientLibraryI);
              break;
            case 0x85u:
              snprintf(v5, *a4 - 1, aFailToAcquireR);
              break;
            case 0x8Bu:
              snprintf(v5, *a4 - 1, "%s", v33);
              break;
            case 0x8Cu:
              snprintf(v5, *a4 - 1, aNoLicenseFound);
              break;
            case 0x8Du:
              snprintf(v5, *a4 - 1, aSpecifiedFeatu);
              break;
            case 0x8Eu:
              snprintf(v5, *a4 - 1, aFailureInSetti);
              break;
            case 0x8Fu:
              snprintf(v5, *a4 - 1, aFailureInAcces_0);
              break;
            case 0x93u:
              snprintf(v5, *a4 - 1, aSpecifiedLockS);
              break;
            case 0x94u:
              snprintf(v5, *a4 - 1, aTheSpecifiedLo_0);
              break;
            case 0x95u:
              snprintf(v5, *a4 - 1, aInvalidLockCod);
              break;
            case 0x96u:
              snprintf(v5, *a4 - 1, aTheSpecifiedLo_1);
              break;
            case 0x97u:
              snprintf(v5, *a4 - 1, aNoAvailableMac);
              break;
            case 0x98u:
              snprintf(v5, *a4 - 1, aFailureInIniti);
              break;
            case 0x99u:
              snprintf(v5, *a4 - 1, "The Trial feature  \"%s\" is not accessible.\n", v17);
              break;
            case 0x9Au:
              snprintf(v5, *a4 - 1, "Trial License data inconsistent for feature %s.\n", v17);
              break;
            case 0x9Bu:
              snprintf(v5, *a4 - 1, "Trial license date restriction error for feature %s.\n", v17);
              break;
            case 0x9Cu:
              snprintf(v5, *a4 - 1, "The Trial licensing for feature \"%s\" is disabled.\n", v17);
              break;
            case 0xA4u:
              snprintf(v5, *a4 - 1, aErrorInSpecify);
              break;
            case 0xA5u:
              snprintf(v5, *a4 - 1, aANetworkReques);
              break;
            case 0xB8u:
              snprintf(v5, *a4 - 1, aActiveFeatureO);
              break;
            case 0xBBu:
              goto LABEL_431;
            case 0xBCu:
              snprintf(v5, *a4 - 1, aLicenseStartDa);
              break;
            case 0xC1u:
              snprintf(v5, *a4 - 1, aInsufficientBu);
              break;
            case 0xC2u:
              snprintf(v5, *a4 - 1, aInsufficientBu_0);
              break;
            case 0xC3u:
              snprintf(v5, *a4 - 1, aInvalidParamet);
              break;
            case 0xC4u:
              snprintf(v5, *a4 - 1, aAlgorithmNotSu);
              break;
            case 0xC5u:
              snprintf(v5, *a4 - 1, aInvalidTlvData);
              break;
            case 0xC6u:
              snprintf(v5, *a4 - 1, aInvalidRehostR);
              break;
            default:
              goto LABEL_483;
          }
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0u:
            snprintf(v5, *a4 - 1, asc_180498CA4);
            break;
          case 1u:
            snprintf(v5, *a4 - 1, "Unable to obtain licensing token for feature %s.\n", v17);
            break;
          case 2u:
            snprintf(v5, *a4 - 1, aFeatureNameOrV);
            break;
          case 3u:
            snprintf(v5, *a4 - 1, "Failed to resolve the server host \"%s\".\n", (const char *)v15);
            break;
          case 4u:
            snprintf(v5, *a4 - 1, aFailedToFigure);
            break;
          case 5u:
            snprintf(
              v5,
              *a4 - 1,
              "Cannot talk to the license server on host \"%s\". Server not running??\n",
              (const char *)v15);
            break;
          case 6u:
            snprintf(
              v5,
              *a4 - 1,
              "Feature \"%s\" is not licensed to run on this machine due to server/client lock-code mismatch.\n",
              v17);
            break;
          case 7u:
            snprintf(v5, *a4 - 1, "Attempt to return a non-existent token for feature %s.\n", v17);
            break;
          case 8u:
            snprintf(v5, *a4 - 1, "Cannot return the token for feature %s.\n", v17);
            break;
          case 9u:
            snprintf(v5, *a4 - 1, "%s", v33);
            break;
          case 0xAu:
            snprintf(v5, *a4 - 1, "%s", v33);
            break;
          case 0xBu:
            snprintf(v5, *a4 - 1, aErrorInCalling);
            break;
          case 0xCu:
            snprintf(v5, *a4 - 1, "Internal error in licensing or accessing feature %s.\n", v17);
            break;
          case 0xDu:
            snprintf(v5, *a4 - 1, "Severe internal error in licensing or accessing feature %s.\n", v17);
            break;
          case 0xEu:
            snprintf(v5, *a4 - 1, "License server on host \"%s\" is not responding.\n", (const char *)v15);
            break;
          case 0xFu:
            snprintf(v5, *a4 - 1, "This user/machine has been excluded from accessing feature %s.\n", v17);
            break;
          case 0x10u:
            snprintf(v5, *a4 - 1, "Unknown shared ID specified for feature %s.\n", v17);
            break;
          case 0x11u:
            snprintf(v5, *a4 - 1, aProbablyNoServ);
            break;
          case 0x12u:
            goto LABEL_465;
          case 0x13u:
            snprintf(
              v5,
              *a4 - 1,
              "The given license code could not be added to the \"%s\" license server.\n",
              (const char *)v15);
            break;
          case 0x14u:
            snprintf(
              v5,
              *a4 - 1,
              "Failed to delete feature %s from the license server on host %s.\n",
              v17,
              (const char *)v15);
            break;
          case 0x15u:
            snprintf(v5, *a4 - 1, "%s", v33);
            break;
          case 0x16u:
            snprintf(v5, *a4 - 1, "%s", v33);
            break;
          case 0x17u:
            snprintf(v5, *a4 - 1, "Feature %s is licensed by a different vendor.\n", v17);
            break;
          case 0x18u:
            snprintf(v5, *a4 - 1, "Feature %s is licensed by multiple vendors.\n", v17);
            break;
          case 0x19u:
            snprintf(
              v5,
              *a4 - 1,
              "Could not understand the message received from license server on host \"%s\". Client-server version mismatch?\n",
              (const char *)v15);
            break;
          case 0x1Au:
            snprintf(v5, *a4 - 1, aRequestDeniedD);
            break;
          case 0x1Bu:
            snprintf(v5, *a4 - 1, aYouAreNotAutho);
            break;
          case 0x1Cu:
            snprintf(v5, *a4 - 1, aCannotPerformT);
            break;
          case 0x22u:
            snprintf(v5, *a4 - 1, "The specified log filename not found on License Server \"%s\".\n", (const char *)v15);
            break;
          case 0x23u:
            snprintf(v5, *a4 - 1, "Cannot change specified log filename on License Server \"%s\".\n", (const char *)v15);
            break;
          case 0x24u:
            snprintf(v5, *a4 - 1, "Machine's Fingerprint Mismatch for feature %s.\n", v17);
            break;
          case 0x25u:
            snprintf(v5, *a4 - 1, "Duration of Trial License of %s is exhausted.\n", v17);
            break;
          case 0x26u:
            snprintf(v5, *a4 - 1, "No Updates have taken place for feature %s so far.\n", v17);
            break;
          case 0x27u:
            snprintf(v5, *a4 - 1, "Returned all the tokens for feature %s.\n", v17);
            break;
          case 0x28u:
            snprintf(v5, *a4 - 1, aTheSpecifiedCl);
            break;
          case 0x29u:
            snprintf(v5, *a4 - 1, aTheSpecifiedCl_0);
            break;
          case 0x2Au:
            snprintf(v5, *a4 - 1, aAmbiguousClien);
            break;
          case 0x2Bu:
            snprintf(v5, *a4 - 1, "Queued request denied for \"%s\" since the queue is already full.\n", v17);
            break;
          case 0x2Cu:
            snprintf(v5, *a4 - 1, "Could not find the specified client for feature %s.\n", v17);
            break;
          case 0x2Du:
            snprintf(v5, *a4 - 1, "Client not authorized for the specified action for feature %s.\n", v17);
            break;
          case 0x2Fu:
            snprintf(v5, *a4 - 1, aCurrentLeaderS);
            break;
          case 0x30u:
            snprintf(v5, *a4 - 1, aServerAlreadyE);
            break;
          case 0x31u:
            snprintf(v5, *a4 - 1, aTheGivenServer);
            break;
          case 0x32u:
            snprintf(v5, *a4 - 1, aFileOpenError);
            break;
          case 0x33u:
            snprintf(v5, *a4 - 1, aTheSpecifiedHo);
            break;
          case 0x34u:
            snprintf(v5, *a4 - 1, aTheLicenseServ);
            break;
          case 0x35u:
            snprintf(v5, *a4 - 1, aANonRedundantS);
            break;
          case 0x36u:
            snprintf(v5, *a4 - 1, aMessageForward);
            break;
          case 0x37u:
            snprintf(v5, *a4 - 1, aUpdateFailureC);
            break;
          case 0x38u:
            snprintf(v5, *a4 - 1, aIpAddressGiven);
            break;
          case 0x39u:
            snprintf(v5, *a4 - 1, aHostnameGivenI);
            break;
          case 0x3Au:
            snprintf(v5, *a4 - 1, aInvalidIpAddre);
            break;
          case 0x3Bu:
            snprintf(v5, *a4 - 1, aServerIsSynchr);
            break;
          case 0x3Cu:
            snprintf(v5, *a4 - 1, aTheRedundantSe);
            break;
          case 0x3Du:
            snprintf(v5, *a4 - 1, aTheRedundantSe_0);
            break;
          case 0x3Eu:
            snprintf(
              v5,
              *a4 - 1,
              "The feature %s is either unavailable on the server or server is non-redundant.\n",
              v17);
            break;
          case 0x3Fu:
            snprintf(v5, *a4 - 1, "The token for feature %s cannot be issued because of majority rule failure.\n", v17);
            break;
          case 0x40u:
            snprintf(v5, *a4 - 1, aConfigurationF);
            break;
          case 0x41u:
            snprintf(v5, *a4 - 1, aANonRedundantF);
            break;
          case 0x42u:
            snprintf(v5, *a4 - 1, aCanNotFindTria);
            break;
          case 0x43u:
            snprintf(v5, *a4 - 1, aFailureInRetri);
            break;
          case 0x45u:
            snprintf(v5, *a4 - 1, aApplicationIsN);
            break;
          case 0x46u:
            snprintf(v5, *a4 - 1, "Commuter code for feature \"%s\" does not exist on the client system.\n", v17);
            break;
          case 0x48u:
            snprintf(v5, *a4 - 1, "%s", v33);
            break;
          case 0x49u:
            snprintf(v5, *a4 - 1, aFailedToGetCli);
            break;
          case 0x4Au:
            snprintf(v5, *a4 - 1, "Unable to uninstall the client commuter license \"%s\".\n", v17);
            break;
          case 0x4Bu:
            snprintf(v5, *a4 - 1, "Unable to issue a commuter license to client \"%s\".\n", v17);
            break;
          case 0x4Cu:
            snprintf(
              v5,
              *a4 - 1,
              "A non-commuter license is requested for commuter related operation by client \"%s\".\n",
              v17);
            break;
          case 0x4Du:
            snprintf(v5, *a4 - 1, "Not enough commuter tokens available on server \"%s\".\n", (const char *)v15);
            break;
          case 0x4Eu:
            snprintf(v5, *a4 - 1, aInvalidCommute);
            break;
          case 0x4Fu:
            snprintf(v5, *a4 - 1, "Client already exists on server \"%s\".\n", (const char *)v15);
            break;
          case 0x51u:
            snprintf(v5, *a4 - 1, aClientCommuter);
            break;
          case 0x52u:
            snprintf(v5, *a4 - 1, aServerSynchron);
            break;
          case 0x53u:
            snprintf(v5, *a4 - 1, aThisCommuterLi);
            break;
          case 0x54u:
            snprintf(v5, *a4 - 1, aErrorInstallin);
            break;
          case 0x55u:
            snprintf(v5, *a4 - 1, aErrorGettingTh);
            break;
          case 0x56u:
            snprintf(v5, *a4 - 1, aInvalidRemoteL);
            break;
          case 0x57u:
            snprintf(v5, *a4 - 1, aCannotIssueCom);
            break;
          case 0x58u:
            snprintf(v5, *a4 - 1, aOperatingInSta);
            break;
          case 0x59u:
            snprintf(v5, *a4 - 1, aFeatureIsNotSu);
            break;
          case 0x5Au:
            snprintf(v5, *a4 - 1, aTheSpecifiedFi);
            break;
          case 0x5Bu:
            snprintf(v5, *a4 - 1, aTheRequestedOp);
            break;
          case 0x5Cu:
            snprintf(
              v5,
              *a4 - 1,
              "The given license code is invalid. Hence, it could not be added to the \"%s\" license server.\n",
              (const char *)v15);
            break;
          case 0x5Du:
            snprintf(
              v5,
              *a4 - 1,
              "The given license code is already added to the \"%s\" license server.\n",
              (const char *)v15);
            break;
          case 0x5Eu:
            snprintf(v5, *a4 - 1, aInsufficientUs_2);
            break;
          case 0x5Fu:
            snprintf(v5, *a4 - 1, aTeamLimitExhau_1);
            break;
          case 0x60u:
            snprintf(v5, *a4 - 1, aInsufficientTe_2);
            break;
          case 0x61u:
            snprintf(v5, *a4 - 1, aDeletionOfUpgr);
            break;
          case 0x62u:
            snprintf(v5, *a4 - 1, aLicenseUpgrade);
            break;
          case 0x63u:
            snprintf(v5, *a4 - 1, aThisFeatureExi);
            break;
          case 0x65u:
            snprintf(v5, *a4 - 1, "This team has been excluded from accessing feature %s.\n", v17);
            break;
          case 0x66u:
            snprintf(v5, *a4 - 1, aANetworkServer);
            break;
          case 0x67u:
            snprintf(v5, *a4 - 1, aTheContactedFe);
            break;
          case 0x68u:
            snprintf(v5, *a4 - 1, aACommuterToken);
            break;
          case 0x69u:
            snprintf(v5, *a4 - 1, aLicenseWithGiv);
            break;
          case 0x6Au:
            snprintf(v5, *a4 - 1, aTheClientMessa);
            break;
          case 0x6Bu:
            snprintf(v5, *a4 - 1, aTheReceivedNum);
            break;
          case 0x6Cu:
            snprintf(v5, *a4 - 1, aErrorLoadingTh);
            break;
          case 0x6Du:
            snprintf(v5, *a4 - 1, aErrorInExecuti);
            break;
          default:
            goto LABEL_483;
        }
      }
      v28 = sub_180027E20(Block, a3, *a4);
      a3[*a4 - 1] = 0;
      v29 = v28;
      free(v15);
      if ( Block != nullptr )
      {
        free(Block);
        return v29;
      }
    }
    else
    {
      *a4 = v23;
      free(v15);
    }
    return v29;
  }
  free(v13);
  if ( v9 != nullptr )
    free(v9);
  free(v15);
  return 3355447311LL;
}
