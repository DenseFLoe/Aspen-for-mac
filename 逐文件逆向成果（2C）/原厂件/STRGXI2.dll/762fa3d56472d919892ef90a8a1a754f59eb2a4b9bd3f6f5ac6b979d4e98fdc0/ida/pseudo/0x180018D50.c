__int64 __fastcall sub_180018D50(
        __int64 a1,
        const char *a2,
        const char *a3,
        _DWORD *a4,
        char *lpMultiByteStr,
        int a6,
        __int64 a7,
        _DWORD *a8,
        int a9)
{
  const char *v10; // rax
  char *v11; // rbx
  __int64 v12; // r8
  __int64 result; // rax
  int v14; // eax
  char *v15; // rcx
  const char *v16; // rax
  char *v17; // rbx
  const char *v18; // rax
  char *v19; // rbx
  __int64 v20; // rax
  void *v21; // rbx
  int v22; // ebx
  char *v23; // rax
  int v24; // ecx
  int v25; // edx
  unsigned __int8 *v26; // rax
  int v27; // ecx
  int v28; // r9d
  char *v29; // rcx
  int v30; // edx
  int v31; // r8d
  char *v32; // rax
  int v33; // ecx
  int v34; // edx
  char *v35; // [rsp+30h] [rbp-140h]
  char *v36; // [rsp+38h] [rbp-138h]
  char *v37; // [rsp+40h] [rbp-130h]
  char *v38; // [rsp+48h] [rbp-128h]
  void *Block; // [rsp+108h] [rbp-68h]
  char v43[8]; // [rsp+118h] [rbp-58h] BYREF
  __int16 v44; // [rsp+120h] [rbp-50h]
  char v45[8]; // [rsp+128h] [rbp-48h] BYREF
  int v46; // [rsp+130h] [rbp-40h]
  char v47[16]; // [rsp+138h] [rbp-38h] BYREF
  char Buffer[16]; // [rsp+148h] [rbp-28h] BYREF
  char v49[16]; // [rsp+158h] [rbp-18h] BYREF
  char v50[16]; // [rsp+168h] [rbp-8h] BYREF
  char v51[16]; // [rsp+178h] [rbp+8h] BYREF
  char String[16]; // [rsp+188h] [rbp+18h] BYREF
  char v53[16]; // [rsp+198h] [rbp+28h] BYREF
  char v54[24]; // [rsp+1A8h] [rbp+38h] BYREF
  char v55[24]; // [rsp+1C0h] [rbp+50h] BYREF
  char v56[16]; // [rsp+1D8h] [rbp+68h] BYREF
  char v57[24]; // [rsp+1E8h] [rbp+78h] BYREF
  char v58[24]; // [rsp+200h] [rbp+90h] BYREF
  char v59[16]; // [rsp+218h] [rbp+A8h] BYREF
  char v60[16]; // [rsp+228h] [rbp+B8h] BYREF
  char v61[16]; // [rsp+238h] [rbp+C8h] BYREF
  char v62[16]; // [rsp+248h] [rbp+D8h] BYREF
  char v63[16]; // [rsp+258h] [rbp+E8h] BYREF
  char v64[16]; // [rsp+268h] [rbp+F8h] BYREF
  char v65[16]; // [rsp+278h] [rbp+108h] BYREF
  char v66[16]; // [rsp+288h] [rbp+118h] BYREF
  char v67[16]; // [rsp+298h] [rbp+128h] BYREF
  char v68[40]; // [rsp+2A8h] [rbp+138h] BYREF
  char v69[64]; // [rsp+2D0h] [rbp+160h] BYREF
  char v70[96]; // [rsp+310h] [rbp+1A0h] BYREF
  _BYTE v71[112]; // [rsp+370h] [rbp+200h] BYREF
  _BYTE v72[80]; // [rsp+3E0h] [rbp+270h] BYREF
  char Destination[7499]; // [rsp+430h] [rbp+2C0h] BYREF
  char v74; // [rsp+217Bh] [rbp+200Bh]
  _BYTE v75[7504]; // [rsp+2180h] [rbp+2010h] BYREF

  *(_QWORD *)v43 = 0;
  v44 = 0;
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(2, off_180477410[0], 610, "Entered , Feature: %s, Version: %s, Index:%d", a2, a3, a6);
  snprintf(Buffer, 0xBu, "%d", a6);
  Buffer[11] = 0;
  if ( a9 != 0 )
  {
    if ( a4 != nullptr )
    {
      snprintf(v45, 0xBu, "%lu", *a4);
      HIBYTE(v46) = 0;
    }
    else
    {
      *(_QWORD *)v45 = 0;
      v46 = 0;
    }
    if ( a8 != nullptr )
    {
      snprintf(v53, 0xCu, "%lu", *a8);
      v53[11] = 0;
    }
    else
    {
      v53[0] = 0;
    }
    v10 = (const char *)sub_180035770(asc_180477244, 4, aGetClient1, Buffer);
  }
  else
  {
    v10 = (const char *)sub_180035770(asc_180477254, 2, aGetClient, Buffer);
  }
  v11 = (char *)v10;
  if ( v10 == nullptr )
  {
    v12 = 718;
LABEL_14:
    sub_180025630(4, off_180477400[0], v12, (const char *)0x26);
    return 3355447303LL;
  }
  strncpy(Destination, v10, 0x1D4Bu);
  v74 = 0;
  free(v11);
  strncpy(v70, a2, 0x53u);
  v70[83] = 0;
  result = sub_1800340D0(v70, 84);
  if ( (_DWORD)result == 0 )
  {
    sub_180034150(a3, v70, 84);
    sub_1800347A0(a7, v71);
    v14 = sub_18001E0F0();
    snprintf(v43, 0xAu, "%d", v14);
    HIBYTE(v44) = 0;
    if ( a9 != 0 )
    {
      v15 = asc_180477274;
      v38 = aChallenge;
      v37 = aChallenge_0;
      v36 = aChallenge_1;
      v35 = aChallenge_2;
    }
    else
    {
      v15 = asc_180477284;
      v38 = aChallenge_3;
      v37 = aChallenge_4;
      v36 = aChallenge_5;
      v35 = aChallenge_6;
    }
    v16 = (const char *)sub_180035770(v15, 9, v70, v43);
    v17 = (char *)v16;
    if ( v16 == nullptr )
    {
      v12 = 841;
      goto LABEL_14;
    }
    strncpy(Destination, v16, 0x1D4Bu);
    v74 = 0;
    free(v17);
    v18 = (const char *)sub_180035A00(Destination);
    v19 = (char *)v18;
    if ( v18 == nullptr )
    {
      v12 = 858;
      goto LABEL_14;
    }
    strncpy(Destination, v18, 0x1D4Bu);
    v74 = 0;
    free(v19);
    v20 = sub_18001B2B0(Destination, a1);
    v21 = (void *)v20;
    if ( v20 == 0 )
    {
      switch ( (unsigned int)sub_180008840() )
      {
        case 0x19u:
          result = 3;
          break;
        case 0x1Bu:
          result = 5;
          break;
        case 0x21u:
        case 0x22u:
        case 0x23u:
        case 0x24u:
          if ( (unsigned int)sub_180008840() != 34 && (unsigned int)sub_180008840() != 36 )
            goto LABEL_30;
          result = 14;
          break;
        default:
LABEL_30:
          result = 3355447304LL;
          break;
      }
      return result;
    }
    Block = (void *)sub_180035000(v20);
    free(v21);
    if ( Block != nullptr )
    {
      v22 = sub_180034910(asc_180477294, 3, Block, v72, v69, v75, v35, v36, v37, v38, v71);
      free(Block);
      if ( v22 != -1 )
      {
        v23 = v69;
        do
        {
          v24 = (unsigned __int8)v23[aResponse - v69];
          v25 = (unsigned __int8)*v23 - v24;
          if ( v25 != 0 )
            break;
          ++v23;
        }
        while ( v24 != 0 );
        if ( v25 != 0 )
        {
          if ( strcmp(v69, aError) == 0 )
          {
            v26 = v75;
            do
            {
              v27 = v26[aNotSupported - v75];
              v28 = *v26 - v27;
              if ( v28 != 0 )
                break;
              ++v26;
            }
            while ( v27 != 0 );
            if ( v28 != 0 || a9 == 0 )
              return sub_180035E40(v75, 12);
            else
              return sub_180018D50(a1, (int)a2, (int)a3, 0, lpMultiByteStr, a6, a7, 0, 0);
          }
          else
          {
            v29 = v69;
            do
            {
              v30 = (unsigned __int8)v29[aNoClientForInd - v69];
              v31 = (unsigned __int8)*v29 - v30;
              if ( v31 != 0 )
                break;
              ++v29;
            }
            while ( v30 != 0 );
            if ( v31 != 0 )
            {
              v32 = v69;
              do
              {
                v33 = (unsigned __int8)v32[aDifferentAppli - v69];
                v34 = (unsigned __int8)*v32 - v33;
                if ( v34 != 0 )
                  break;
                ++v32;
              }
              while ( v33 != 0 );
              if ( v34 != 0 )
              {
                sub_180025630(4, off_180477400[0], 1173, (const char *)0x5F);
                return 12;
              }
              else
              {
                return 18;
              }
            }
            else
            {
              return 9;
            }
          }
        }
        if ( (unsigned int)sub_180034910(
                             asc_1804772A4,
                             26,
                             v75,
                             lpMultiByteStr,
                             v68,
                             lpMultiByteStr + 68,
                             v55,
                             v58,
                             v54,
                             v56,
                             v51) == 0
          || (unsigned int)sub_180034910(
                             asc_1804772C4,
                             16,
                             v75,
                             lpMultiByteStr,
                             v68,
                             lpMultiByteStr + 68,
                             v55,
                             v58,
                             v54,
                             v56,
                             v51) == 0 )
        {
LABEL_42:
          *((_DWORD *)lpMultiByteStr + 16) = atoi_0(v68);
          *(_QWORD *)(lpMultiByteStr + 140) = atoi_0(v58);
          j__atoi64(v55);
          *(_QWORD *)(lpMultiByteStr + 132) = j__atoi64(v55);
          j__atoi64(v54);
          *(_QWORD *)(lpMultiByteStr + 148) = j__atoi64(v54);
          *((_DWORD *)lpMultiByteStr + 39) = atoi_0(v51);
          *((_DWORD *)lpMultiByteStr + 88) = atoi(String);
          *((_DWORD *)lpMultiByteStr + 89) = atoi(v57);
          *((_DWORD *)lpMultiByteStr + 92) = atoi(v47);
          *((_DWORD *)lpMultiByteStr + 90) = atoi(v50) != 0;
          *((_DWORD *)lpMultiByteStr + 91) = atoi(v49);
          sub_1800270B0(lpMultiByteStr);
          sub_1800270B0(lpMultiByteStr + 160);
          sub_1800270B0(lpMultiByteStr + 224);
          sub_1800270B0(lpMultiByteStr + 68);
          sub_180027F40(lpMultiByteStr);
          sub_180027F40(lpMultiByteStr + 160);
          sub_180027F40(lpMultiByteStr + 224);
          sub_180027F40(lpMultiByteStr + 68);
          if ( a9 != 0 )
          {
            *((_DWORD *)lpMultiByteStr + 94) = strtoul(v63, nullptr, 10);
            *((_DWORD *)lpMultiByteStr + 95) = strtoul(v62, nullptr, 10);
            *((_DWORD *)lpMultiByteStr + 96) = strtoul(v59, nullptr, 10);
            *((_DWORD *)lpMultiByteStr + 97) = strtoul(v65, nullptr, 10);
            *((_DWORD *)lpMultiByteStr + 98) = strtoul(v60, nullptr, 10);
            *((_DWORD *)lpMultiByteStr + 99) = strtoul(v61, nullptr, 10);
            *((_DWORD *)lpMultiByteStr + 100) = atoi(v67);
            *((_DWORD *)lpMultiByteStr + 101) = atoi(v66);
            *((_DWORD *)lpMultiByteStr + 102) = atoi(v64);
          }
          else
          {
            if ( a8 == nullptr )
              return 0;
            if ( *a8 == 416 )
            {
              *((_QWORD *)lpMultiByteStr + 47) = 0;
              *((_QWORD *)lpMultiByteStr + 48) = 0;
              *((_QWORD *)lpMultiByteStr + 49) = 0;
              *((_QWORD *)lpMultiByteStr + 50) = 0;
              *((_DWORD *)lpMultiByteStr + 102) = 0;
            }
          }
          if ( a8 != nullptr && *a8 == 529 )
          {
            *(_QWORD *)(lpMultiByteStr + 412) = j__atoi64(v55);
            *(_QWORD *)(lpMultiByteStr + 420) = j__atoi64(v54);
          }
          return 0;
        }
        if ( (unsigned int)sub_180034910(
                             asc_1804772D4,
                             15,
                             v75,
                             lpMultiByteStr,
                             v68,
                             lpMultiByteStr + 68,
                             v55,
                             v58,
                             v54,
                             v56,
                             v51) == 0 )
        {
          strcpy(v47, "0");
          goto LABEL_42;
        }
      }
    }
    return 25;
  }
  return result;
}
