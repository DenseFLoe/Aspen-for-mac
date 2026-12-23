__int64 __fastcall sub_1800C53B0(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        char *a4,
        char *Str1,
        const char *a6,
        const char *a7)
{
  int v9; // eax
  int v10; // r12d
  char *v11; // rbx
  int v12; // r8d
  int v14; // esi
  unsigned int v15; // eax
  int v16; // eax
  int v17; // ebx
  unsigned int v18; // eax
  unsigned int v19; // ecx
  int v20; // eax
  __int64 *v21; // rdx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  char *v25; // rax
  char *v26; // rax
  char *v27; // r9
  char *v28; // rcx
  char *v29; // rax
  int v30; // ecx
  int v31; // edx
  int v32; // eax
  char *v33; // rax
  __int64 v34; // rax
  char *v35; // rdi
  char *v36; // [rsp+20h] [rbp-E0h]
  unsigned int v37; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+54h] [rbp-ACh] BYREF
  int v39; // [rsp+5Ch] [rbp-A4h]
  int v40; // [rsp+60h] [rbp-A0h] BYREF
  char v41[8]; // [rsp+68h] [rbp-98h] BYREF
  int v42; // [rsp+70h] [rbp-90h]
  __int16 v43; // [rsp+74h] [rbp-8Ch]
  __int64 v44; // [rsp+78h] [rbp-88h] BYREF
  int v45; // [rsp+80h] [rbp-80h]
  __int16 v46; // [rsp+84h] [rbp-7Ch]
  char String[8]; // [rsp+90h] [rbp-70h] BYREF
  int v48; // [rsp+98h] [rbp-68h]
  __int16 v49; // [rsp+9Ch] [rbp-64h]
  char v50[8]; // [rsp+A0h] [rbp-60h] BYREF
  int v51; // [rsp+A8h] [rbp-58h]
  __int16 v52; // [rsp+ACh] [rbp-54h]
  __int64 v53; // [rsp+B0h] [rbp-50h] BYREF
  int v54; // [rsp+B8h] [rbp-48h]
  __int16 v55; // [rsp+BCh] [rbp-44h]
  char v56[208]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v57[7504]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v58[7504]; // [rsp+1EE0h] [rbp+1DE0h] BYREF

  v40 = 7500;
  v37 = 0xFFFFFFFF;
  v38 = 0x1D4CFFFFFFFFLL;
  LOBYTE(v9) = sub_1800B8CE0(a1);
  v39 = v9;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  memset(v56, 0, 0xCAu);
  memset(v57, 0, 0x1D4Eu);
  *(_QWORD *)v50 = 0;
  v51 = 0;
  v52 = 0;
  *(_QWORD *)String = 0;
  v48 = 0;
  v49 = 0;
  memset(v58, 0, 0x1D4Eu);
  *(_QWORD *)v41 = 0;
  v42 = 0;
  v43 = 0;
  sub_180025630(2u, off_1804A6818[0], 2794, aEntered_62);
  v10 = (int)sub_180024FF0(a7, a840_3) >= 0;
  if ( (int)sub_180024FF0(a7, a850_2) >= 0 )
    v10 = 2;
  if ( (int)sub_180024FF0(a7, a852) >= 0 )
    v10 = 3;
  if ( (int)sub_180024FF0(a7, a853) >= 0 )
    v10 = 4;
  if ( (int)sub_180024FF0(a7, a860_7) >= 0 )
    v10 = 5;
  if ( (unsigned int)sub_180034910((__int64)asc_1804A6978, 6, a3, v56, String, v41, &v44, &v53, v50) != 0 )
  {
    sub_180025630(4u, off_1804A6818[0], 2828, (const char *)0xA);
    v36 = aSplitFailed_35;
    v11 = sub_180035770(asc_1804A697C, 3, (__int64)Str1, (__int64)aError_120);
    if ( v11 == nullptr )
    {
      v12 = 2841;
LABEL_12:
      sub_180025630(4u, off_1804A6818[0], v12, (const char *)0x26, v36);
      return 4294960295LL;
    }
    goto LABEL_68;
  }
  v14 = atoi(String);
  if ( strcmp(v41, a1_59) == 0 )
  {
    v16 = sub_180064440(Str1, a6, 1, (int *)&v38);
  }
  else
  {
    v15 = strtoul(v41, nullptr, 10);
    v16 = sub_180063CF0(Str1, a6, v15, 1, (int *)&v38);
  }
  v17 = v16;
  if ( v16 == 1 || v16 == -2 )
  {
    v19 = v38;
    v37 = v38;
    goto LABEL_30;
  }
  if ( v14 != -1 )
  {
    if ( (unsigned int)sub_1800638A0(v14, &v37) == -2 )
    {
      sub_180025630(4u, off_1804A6818[0], 2889, (const char *)0xB6);
      v36 = aNoFeatureForIn_7;
      v11 = sub_180035770(asc_1804A69E4, 3, (__int64)Str1, (__int64)aError_122);
      if ( v11 == nullptr )
      {
        v12 = 2893;
        goto LABEL_12;
      }
      goto LABEL_68;
    }
    v19 = v37;
LABEL_30:
    sub_1800711D0(v19);
    if ( (unsigned int)sub_180062300(v37) == 2 )
      sub_1800C4860(v37);
    if ( strcmp(v56, aGetLicenseInfo) != 0 )
    {
      v29 = v56;
      do
      {
        v30 = (unsigned __int8)v29[aGetTrialUsage - v56];
        v31 = (unsigned __int8)*v29 - v30;
        if ( v31 != 0 )
          break;
        ++v29;
      }
      while ( v30 != 0 );
      if ( v31 != 0 )
        return 4294960295LL;
      v32 = sub_180126420(v37, v58, (char *)&v38 + 4);
      if ( v32 != 0 )
      {
        switch ( v32 )
        {
          case 2502:
            sub_180025630(4u, off_1804A6818[0], 3084, (const char *)0xB6);
            v36 = aNoFeatureForIn_9;
            v33 = sub_180035770(asc_1804A6B8C, 3, (__int64)Str1, (__int64)aError_129);
            break;
          case 2504:
            sub_180025630(4u, off_1804A6818[0], 3070, (const char *)0xB5);
            v36 = aNoSuchLicenseE_1;
            v33 = sub_180035770(asc_1804A6B64, 3, (__int64)Str1, (__int64)aError_128);
            break;
          case 2506:
            sub_180025630(4u, off_1804A6818[0], 3097, (const char *)0xEE);
            v36 = aNonTrialLicens;
            v33 = sub_180035770(asc_1804A6BBC, 3, (__int64)Str1, (__int64)aError_130);
            break;
          case 2507:
            sub_180025630(4u, off_1804A6818[0], 3110, (const char *)0xEF);
            v36 = aAppDead_2;
            v33 = sub_180035770(asc_1804A6C2C, 3, (__int64)Str1, (__int64)aError_131);
            break;
          case 2508:
            sub_180025630(4u, off_1804A6818[0], 3123, (const char *)0xAE);
            v36 = aTrialInactive_5;
            v33 = sub_180035770(asc_1804A6C6C, 3, (__int64)Str1, (__int64)aError_132);
            break;
          case 2509:
            sub_180025630(4u, off_1804A6818[0], 3136, (const char *)0xAA);
            v36 = aNoResources_7;
            v33 = sub_180035770(asc_1804A6C94, 3, (__int64)Str1, (__int64)aError_133);
            break;
          case 2511:
            sub_180025630(4u, off_1804A6818[0], 3149, (const char *)0x4B);
            v36 = aTrialLicenseDu_5;
            v33 = sub_180035770(asc_1804A6D24, 3, (__int64)Str1, (__int64)aError_134);
            break;
          default:
            v36 = aFail_5;
            v33 = sub_180035770(asc_1804A6D38, 3, (__int64)Str1, (__int64)aError_135);
            break;
        }
        v11 = v33;
        if ( v33 == nullptr )
        {
          v12 = 3173;
          goto LABEL_12;
        }
      }
      else
      {
        v36 = v58;
        v11 = sub_180035770(asc_1804A6B34, 3, (__int64)Str1, (__int64)aResponse_16);
        if ( v11 == nullptr )
        {
          sub_180025630(4u, off_1804A6818[0], 3059, (const char *)0x26, v58);
          return 4294960295LL;
        }
      }
      goto LABEL_68;
    }
    v20 = atoi(v50);
    v21 = &v44;
    if ( (_BYTE)v44 == 0 )
      LODWORD(v21) = 0;
    v22 = sub_180122420(v37, (_DWORD)v21, v20, (unsigned int)v57, (__int64)&v40, v10);
    if ( v22 == 0 )
    {
      v36 = v57;
      v11 = sub_180035770(asc_1804A6A1C, 3, (__int64)Str1, (__int64)aResponse_15);
      if ( v11 == nullptr )
      {
        sub_180025630(4u, off_1804A6818[0], 2950, (const char *)0x26, v57);
        return 4294960295LL;
      }
      goto LABEL_68;
    }
    v23 = v22 - 2502;
    if ( v23 != 0 )
    {
      v24 = v23 - 2;
      if ( v24 != 0 )
      {
        if ( v24 != 2498 )
        {
          v36 = aFail_4;
          v25 = sub_180035770(asc_1804A6B14, 3, (__int64)Str1, (__int64)aError_123);
          goto LABEL_48;
        }
        sub_180025630(4u, off_1804A6818[0], 3004, (const char *)0xAA);
        v26 = aNoResources_6;
        v27 = aError_124;
        v28 = asc_1804A6AFC;
      }
      else if ( (_BYTE)v44 != 0 )
      {
        sub_180025630(4u, off_1804A6818[0], 2963, (const char *)0xB5);
        v26 = aNoSuchLicenseE_0;
        v27 = aError_125;
        v28 = asc_1804A6A74;
      }
      else
      {
        sub_180025630(4u, off_1804A6818[0], 2977, (const char *)0xB7);
        v26 = aNoLicenseForIn;
        v27 = aError_126;
        v28 = asc_1804A6AB8;
      }
    }
    else
    {
      sub_180025630(4u, off_1804A6818[0], 2991, (const char *)0xB6);
      v26 = aNoFeatureForIn_8;
      v27 = aError_127;
      v28 = asc_1804A6ACC;
    }
    v36 = v26;
    v25 = sub_180035770(v28, 3, (__int64)Str1, (__int64)v27);
LABEL_48:
    v11 = v25;
    if ( v25 == nullptr )
    {
      v12 = 3028;
      goto LABEL_12;
    }
    goto LABEL_68;
  }
  v18 = sub_1800BBAF0(v16);
  sub_180025630(4u, off_1804A6818[0], 2866, (const char *)v18);
  if ( v17 == -3 && (int)sub_180024FF0(a7, a810_6) < 0 )
    v17 = -1;
  v36 = sub_1800BB9B0(v17, a7);
  v11 = sub_180035770(asc_1804A69CC, 3, (__int64)Str1, (__int64)aError_121);
  if ( v11 == nullptr )
  {
    v12 = 2880;
    goto LABEL_12;
  }
LABEL_68:
  if ( v39 == 1 )
    v34 = sub_1800CB9E0(v11);
  else
    v34 = sub_180035A00((__int64)v11);
  v35 = (char *)v34;
  if ( v11 != nullptr )
    free(v11);
  if ( v35 != nullptr )
  {
    strncpy(a4, v35, 0x1D4Bu);
    a4[7499] = 0;
    free(v35);
    return 0;
  }
  else
  {
    sub_180025630(4u, off_1804A6818[0], 3195, (const char *)0x63, v36);
    return 4294960294LL;
  }
}
