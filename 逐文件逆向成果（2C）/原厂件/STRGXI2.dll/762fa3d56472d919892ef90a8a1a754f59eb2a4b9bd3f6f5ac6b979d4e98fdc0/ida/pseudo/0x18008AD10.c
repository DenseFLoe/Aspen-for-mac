__int64 __fastcall sub_18008AD10(
        char *a1,
        __int64 a2,
        int **a3,
        unsigned int *a4,
        char *Str,
        unsigned int *a6,
        char *a7,
        int *a8)
{
  char *v9; // rcx
  char *v12; // rax
  __int64 result; // rax
  int v14; // r12d
  _BYTE *v15; // r15
  int v16; // r8d
  const char *v17; // rdx
  _BYTE *v18; // rax
  _BYTE *v19; // rax
  char *v20; // rax
  char *v21; // rbx
  _BYTE *v22; // r14
  int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // edx
  unsigned __int8 *v26; // rax
  int v27; // ecx
  int v28; // r8d
  int *v29; // rax
  int v30; // r8d
  int v31; // eax
  unsigned __int8 *v32; // rax
  int v33; // ecx
  int v34; // edx
  unsigned __int8 *v35; // rax
  int v36; // ecx
  int v37; // edx
  unsigned __int8 *v38; // rax
  int v39; // ecx
  int v40; // edx
  unsigned __int8 *v41; // rax
  int v42; // ecx
  int v43; // edx
  unsigned __int8 *v44; // rax
  int v45; // ecx
  int v46; // edx
  unsigned __int8 *v47; // rax
  int v48; // ecx
  int v49; // edx
  unsigned __int8 *v50; // rax
  int v51; // ecx
  int v52; // edx
  unsigned __int8 *v53; // rax
  int v54; // ecx
  int v55; // edx
  unsigned __int8 *v56; // rax
  int v57; // ecx
  int v58; // edx
  unsigned __int8 *v59; // rax
  int v60; // ecx
  int v61; // edx
  unsigned __int8 *v62; // rax
  int v63; // ecx
  int v64; // edx
  char *i; // rax
  char v66; // cl
  char *v67; // [rsp+20h] [rbp-E0h]
  char *v68; // [rsp+28h] [rbp-D8h]
  char *v69; // [rsp+30h] [rbp-D0h]
  _BYTE *v70; // [rsp+38h] [rbp-C8h]
  char *v71; // [rsp+40h] [rbp-C0h]
  char *v72; // [rsp+48h] [rbp-B8h]
  char *v73; // [rsp+50h] [rbp-B0h]
  _BYTE *v74; // [rsp+58h] [rbp-A8h]
  char *v75; // [rsp+60h] [rbp-A0h]
  unsigned int v76; // [rsp+70h] [rbp-90h] BYREF
  __time64_t v77; // [rsp+78h] [rbp-88h] BYREF
  int **v78; // [rsp+80h] [rbp-80h]
  int *v79; // [rsp+88h] [rbp-78h]
  char v80[16]; // [rsp+90h] [rbp-70h] BYREF
  char v81[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v82[16]; // [rsp+B0h] [rbp-50h] BYREF
  char String[16]; // [rsp+C0h] [rbp-40h] BYREF
  char v84[16]; // [rsp+D0h] [rbp-30h] BYREF
  char Buffer[24]; // [rsp+E0h] [rbp-20h] BYREF
  char v86[40]; // [rsp+F8h] [rbp-8h] BYREF
  char Destination[112]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v88[64]; // [rsp+190h] [rbp+90h] BYREF
  char v89[96]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v90[64]; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v91[7504]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v92[7504]; // [rsp+1FC0h] [rbp+1EC0h] BYREF
  _BYTE v93[7504]; // [rsp+3D10h] [rbp+3C10h] BYREF
  _BYTE v94[7504]; // [rsp+5A60h] [rbp+5960h] BYREF

  v79 = a8;
  v9 = (char *)a2;
  if ( a2 == 0 )
    v9 = aNull_51;
  v78 = a3;
  v12 = a1;
  if ( a1 == nullptr )
    v12 = aNull_52;
  v76 = 61;
  sub_180025630(2u, off_1804A1230, 393, aEnteredFeature_5, v12, v9);
  memset(Destination, 0, 0x65u);
  if ( (unsigned int)sub_180025230(&v77) != 0 )
  {
    sub_180025630(4u, off_1804A1230, 400, (const char *)3);
    return 13;
  }
  if ( a4 == nullptr )
  {
    sub_180025630(4u, off_1804A1230, 406, (const char *)0x5E);
    return 12;
  }
  snprintf(Buffer, 0x14u, "%I64d", v77);
  sub_18002F740(v89, a1, 84);
  result = sub_1800340D0(v89, 84);
  if ( (_DWORD)result == 0 )
  {
    result = sub_180034150(a2, v89, 84);
    if ( (_DWORD)result == 0 )
    {
      if ( a6 != nullptr )
      {
        if ( a6[2] > 0x1E )
          return 11;
        snprintf(v81, 0xBu, "%ld", *a6);
        snprintf(v82, 0xBu, "%ld", a6[1]);
        snprintf(v80, 0xBu, "%ld", a6[2]);
        if ( (unsigned int)sub_1800507D0((unsigned __int8 *)a6 + 12, a6[2], v88, &v76) != 0 )
          return 11;
        v14 = 1;
      }
      else
      {
        sub_18002F740(v81, aChallenge_95, 12);
        sub_18002F740(v82, aChallenge_96, 12);
        sub_18002F740(v80, aChallenge_97, 12);
        sub_18002F740(v88, aChallenge_98, 61);
        v14 = 0;
      }
      v68 = sub_180058130(a4);
      v67 = Buffer;
      v15 = sub_1800358D0(&unk_1805247C0, 7500, asc_1804A12DC, 2);
      free(v68);
      if ( v15 == nullptr )
      {
        v16 = 477;
LABEL_28:
        sub_180025630(4u, off_1804A1230, v16, (const char *)0x26, v67, v68, v69, v70, v71, v72, v73, v74, v75);
        return 3355447303LL;
      }
      sub_18002F740(v92, v15, 7500);
      if ( Str != nullptr )
      {
        if ( (unsigned int)sub_18001FBC0(Str, 2) == 1 )
          return sub_180026340(0xBu, 0);
        v17 = Str;
      }
      else
      {
        v17 = asc_1804A12FC;
      }
      strncpy(Destination, v17, 0x64u);
      v75 = Destination;
      v74 = v88;
      v73 = v80;
      v72 = v82;
      Destination[100] = 0;
      v71 = v81;
      v70 = v92;
      v69 = aConvertQkey;
      v68 = a0_10;
      v67 = v89;
      v18 = sub_1800358D0(&unk_1805247C0, 7500, asc_1804A1334, 9);
      if ( v18 == nullptr )
      {
        v16 = 517;
        goto LABEL_28;
      }
      sub_18002F740(v93, v18, 7500);
      v19 = sub_180035AE0((__int64)v93, &unk_180520D20, 7500);
      if ( v19 == nullptr )
      {
        v16 = 530;
        goto LABEL_28;
      }
      sub_18002F740(v93, v19, 7500);
      v20 = (char *)sub_18001B2B0(v93, a7);
      v21 = v20;
      if ( v20 == nullptr )
      {
        switch ( (unsigned int)sub_180008840() )
        {
          case 0x19u:
          case 0x1Bu:
          case 0x22u:
          case 0x23u:
            if ( (unsigned int)sub_180008840() == 34 || (unsigned int)sub_180008840() == 36 )
              goto LABEL_31;
            goto LABEL_34;
          case 0x21u:
          case 0x24u:
LABEL_31:
            result = 14;
            break;
          default:
LABEL_34:
            result = 3355447304LL;
            break;
        }
        return result;
      }
      v22 = sub_1800350D0(v20, &unk_180522A70);
      free(v21);
      if ( v22 == nullptr
        || (unsigned int)sub_180034910(
                           (__int64)asc_1804A1344,
                           4,
                           v22,
                           v90,
                           v91,
                           String,
                           v86,
                           v92,
                           v81,
                           v82,
                           v80,
                           v88,
                           Destination) == -1 )
      {
        return 25;
      }
      if ( v14 != 0 )
      {
        *a6 = 0;
        v23 = atoi(String);
        v24 = -1;
        v25 = 2 * v23;
        do
          ++v24;
        while ( v86[v24] != 0 );
        if ( v24 == v25 )
        {
          *a6 = v23;
          sub_180050860(v86, v25, (__int64)(a6 + 1), a6);
        }
        else
        {
          *a6 = 0;
        }
      }
      v26 = v90;
      do
      {
        v27 = v26[aKeyFollows_11 - v90];
        v28 = *v26 - v27;
        if ( v28 != 0 )
          break;
        ++v26;
      }
      while ( v27 != 0 );
      if ( v28 == 0 )
      {
        if ( (unsigned int)sub_180034910((__int64)asc_1804A1354, 2, v91, v94, v84) == -1 )
          return 25;
        v29 = sub_1800513B0(v94, 0);
        *v78 = v29;
        if ( v29 != nullptr )
        {
          v31 = atoi_0(v84);
          *v79 = v31;
          return 0;
        }
        v30 = 662;
LABEL_112:
        sub_180025630(4u, off_1804A1230, v30, (const char *)0x28);
        return 1;
      }
      v32 = v90;
      do
      {
        v33 = v32[aError_53 - v90];
        v34 = *v32 - v33;
        if ( v34 != 0 )
          break;
        ++v32;
      }
      while ( v33 != 0 );
      if ( v34 != 0 )
      {
        v30 = 718;
        goto LABEL_112;
      }
      v35 = v91;
      do
      {
        v36 = v35[aAllKeysInUse_1 - v91];
        v37 = *v35 - v36;
        if ( v37 != 0 )
          break;
        ++v35;
      }
      while ( v36 != 0 );
      if ( v37 != 0 )
      {
        v38 = v91;
        do
        {
          v39 = v38[aUserExcluded_0 - v91];
          v40 = *v38 - v39;
          if ( v40 != 0 )
            break;
          ++v38;
        }
        while ( v39 != 0 );
        if ( v40 != 0 )
        {
          v41 = v91;
          do
          {
            v42 = v41[aAppNodeLockedT_2 - v91];
            v43 = *v41 - v42;
            if ( v43 != 0 )
              break;
            ++v41;
          }
          while ( v42 != 0 );
          if ( v43 != 0 )
          {
            v44 = v91;
            do
            {
              v45 = v44[aAppDead_0 - v91];
              v46 = *v44 - v45;
              if ( v46 != 0 )
                break;
              ++v44;
            }
            while ( v45 != 0 );
            if ( v46 != 0 )
            {
              v47 = v91;
              do
              {
                v48 = v47[aDifferentAppli_9 - v91];
                v49 = *v47 - v48;
                if ( v49 != 0 )
                  break;
                ++v47;
              }
              while ( v48 != 0 );
              if ( v49 != 0 )
              {
                v50 = v91;
                do
                {
                  v51 = v50[aClkTamper_4 - v91];
                  v52 = *v50 - v51;
                  if ( v52 != 0 )
                    break;
                  ++v50;
                }
                while ( v51 != 0 );
                if ( v52 != 0 )
                {
                  v53 = v91;
                  do
                  {
                    v54 = v53[aVendoridMismat_2 - v91];
                    v55 = *v53 - v54;
                    if ( v55 != 0 )
                      break;
                    ++v53;
                  }
                  while ( v54 != 0 );
                  if ( v55 != 0 )
                  {
                    v56 = v91;
                    do
                    {
                      v57 = v56[aBadHostName_0 - v91];
                      v58 = *v56 - v57;
                      if ( v58 != 0 )
                        break;
                      ++v56;
                    }
                    while ( v57 != 0 );
                    if ( v58 != 0 )
                    {
                      v59 = v91;
                      do
                      {
                        v60 = v59[aTrialLicenseDu_2 - v91];
                        v61 = *v59 - v60;
                        if ( v61 != 0 )
                          break;
                        ++v59;
                      }
                      while ( v60 != 0 );
                      if ( v61 != 0 )
                      {
                        v62 = v91;
                        do
                        {
                          v63 = v62[aTrialDateRestr_2 - v91];
                          v64 = *v62 - v63;
                          if ( v64 != 0 )
                            break;
                          ++v62;
                        }
                        while ( v63 != 0 );
                        if ( v64 != 0 )
                        {
                          for ( i = v91; ; ++i )
                          {
                            v66 = *i;
                            if ( *i != i[aMallocFailed_3 - v91] )
                              break;
                            if ( v66 == 0 )
                              return 3355447303LL;
                          }
                          return 3355447302LL;
                        }
                        else
                        {
                          return 155;
                        }
                      }
                      else
                      {
                        return 37;
                      }
                    }
                    else
                    {
                      return 28;
                    }
                  }
                  else
                  {
                    return 23;
                  }
                }
                else
                {
                  return 26;
                }
              }
              else
              {
                return 18;
              }
            }
            else
            {
              return 3355447309LL;
            }
          }
          else
          {
            return 6;
          }
        }
        else
        {
          return 15;
        }
      }
      else
      {
        return 3355447302LL;
      }
    }
  }
  return result;
}
