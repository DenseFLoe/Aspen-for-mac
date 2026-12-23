__int64 __fastcall sub_18018E1B0(_DWORD *a1)
{
  int v1; // edx
  int v3; // ecx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  struct tm *v7; // rax
  struct tm *v9; // rax
  __time64_t v10; // rbx
  __time64_t v11; // rax
  struct tm *v12; // rax
  char *v13; // rax
  char *v14; // rbx
  const char *v15; // rsi
  char *v16; // rax
  char *v17; // rbx
  int v18; // eax
  const char *v19; // rsi
  char *v20; // rax
  char *v21; // rbx
  int v22; // eax
  const char *v23; // rsi
  char *v24; // rax
  char *v25; // rbx
  int v26; // ecx
  int v27; // edx
  int v28; // eax
  int v29; // eax
  int v30; // eax
  struct tm *v31; // rax
  struct tm *v32; // rax
  __time64_t v33; // rbx
  __time64_t v34; // rax
  struct tm *v35; // rax
  char *v36; // rax
  char *v37; // rbx
  const char *v38; // rsi
  char *v39; // rax
  char *v40; // rbx
  int v41; // eax
  const char *v42; // rsi
  char *v43; // rax
  char *v44; // rbx
  int v45; // eax
  const char *v46; // rsi
  char *v47; // rax
  char *v48; // rbx
  __time64_t Time; // [rsp+20h] [rbp-E0h] BYREF
  struct tm Tm; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v51; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v52; // [rsp+58h] [rbp-A8h]
  __int64 v53; // [rsp+60h] [rbp-A0h]
  __int64 v54; // [rsp+68h] [rbp-98h]
  int v55; // [rsp+70h] [rbp-90h]
  int tm_sec; // [rsp+78h] [rbp-88h] BYREF
  int tm_min; // [rsp+7Ch] [rbp-84h]
  int tm_hour; // [rsp+80h] [rbp-80h]
  int tm_mday; // [rsp+84h] [rbp-7Ch]
  int tm_mon; // [rsp+88h] [rbp-78h]
  int tm_year; // [rsp+8Ch] [rbp-74h]
  int tm_wday; // [rsp+90h] [rbp-70h]
  int tm_yday; // [rsp+94h] [rbp-6Ch]
  int tm_isdst; // [rsp+98h] [rbp-68h]
  char Format[15]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v66; // [rsp+D7h] [rbp-29h]
  int v67; // [rsp+DFh] [rbp-21h]
  __int16 v68; // [rsp+E3h] [rbp-1Dh]
  char v69; // [rsp+E5h] [rbp-1Bh]
  char Buffer[32]; // [rsp+E8h] [rbp-18h] BYREF

  v1 = a1[1311];
  strcpy(Format, "%Y-%m-%d-%H-%M");
  v66 = 0;
  v67 = 0;
  v68 = 0;
  v69 = 0;
  if ( v1 != -1 )
  {
    v3 = a1[1312];
    if ( v3 != -1 )
    {
      v52 = 0;
      v53 = 0;
      v51 = 0;
      v55 = 0;
      v54 = 0;
      v4 = a1[296] - 1900;
      HIDWORD(v51) = v3;
      HIDWORD(v53) = v4;
      v5 = a1[295];
      LODWORD(v52) = v1;
      LODWORD(v53) = v5;
      v6 = a1[294];
      v55 = 0;
      HIDWORD(v52) = v6;
      Time = sub_180189C10((int *)&v51);
      v7 = j__localtime64_1(&Time);
      if ( v7 == nullptr )
        return 1;
      Tm = *v7;
      v9 = j__gmtime64_1(&Time);
      if ( v9 == nullptr )
        return 1;
      tm_sec = v9->tm_sec;
      tm_min = v9->tm_min;
      tm_hour = v9->tm_hour;
      tm_mday = v9->tm_mday;
      tm_mon = v9->tm_mon;
      tm_year = v9->tm_year;
      tm_wday = v9->tm_wday;
      tm_yday = v9->tm_yday;
      tm_isdst = v9->tm_isdst;
      v10 = sub_180189C10(&Tm.tm_sec);
      v11 = sub_180189C10(&tm_sec);
      Time += v10 - v11;
      v12 = j__localtime64_1(&Time);
      if ( v12 == nullptr )
        return 1;
      Tm = *v12;
      if ( strftime(Buffer, 0x1Eu, Format, &Tm) - 1 > 0x1D )
        return 1;
      v13 = strchr(Buffer, 45);
      v14 = v13;
      if ( v13 == nullptr )
        return 1;
      *v13 = 0;
      v15 = v13 + 1;
      a1[296] = atoi(Buffer);
      v16 = strchr(v14 + 1, 45);
      v17 = v16;
      if ( v16 == nullptr )
        return 1;
      *v16 = 0;
      v18 = atoi(v15);
      v19 = v17 + 1;
      a1[295] = v18 - 1;
      v20 = strchr(v17 + 1, 45);
      v21 = v20;
      if ( v20 == nullptr )
        return 1;
      *v20 = 0;
      v22 = atoi(v19);
      v23 = v21 + 1;
      a1[294] = v22;
      v24 = strchr(v21 + 1, 45);
      v25 = v24;
      if ( v24 == nullptr )
        return 1;
      *v24 = 0;
      a1[1311] = atoi(v23);
      a1[1312] = atoi(v25 + 1);
    }
  }
  v26 = a1[1313];
  if ( v26 == -1 )
    return 0;
  v27 = a1[1314];
  if ( v27 == -1 )
    return 0;
  v52 = 0;
  v53 = 0;
  v51 = 0;
  v55 = 0;
  v54 = 0;
  v28 = a1[299] - 1900;
  LODWORD(v52) = v26;
  HIDWORD(v53) = v28;
  v29 = a1[298];
  HIDWORD(v51) = v27;
  LODWORD(v53) = v29;
  v30 = a1[297];
  v55 = 0;
  HIDWORD(v52) = v30;
  Time = sub_180189C10((int *)&v51);
  v31 = j__localtime64_1(&Time);
  if ( v31 == nullptr )
    return 1;
  Tm = *v31;
  v32 = j__gmtime64_1(&Time);
  if ( v32 == nullptr )
    return 1;
  tm_sec = v32->tm_sec;
  tm_min = v32->tm_min;
  tm_hour = v32->tm_hour;
  tm_mday = v32->tm_mday;
  tm_mon = v32->tm_mon;
  tm_year = v32->tm_year;
  tm_wday = v32->tm_wday;
  tm_yday = v32->tm_yday;
  tm_isdst = v32->tm_isdst;
  v33 = sub_180189C10(&Tm.tm_sec);
  v34 = sub_180189C10(&tm_sec);
  Time += v33 - v34;
  v35 = j__localtime64_1(&Time);
  if ( v35 == nullptr )
    return 1;
  Tm = *v35;
  if ( strftime(Buffer, 0x1Eu, Format, &Tm) - 1 > 0x1D )
    return 1;
  v36 = strchr(Buffer, 45);
  v37 = v36;
  if ( v36 == nullptr )
    return 1;
  *v36 = 0;
  v38 = v36 + 1;
  a1[299] = atoi(Buffer);
  v39 = strchr(v37 + 1, 45);
  v40 = v39;
  if ( v39 == nullptr )
    return 1;
  *v39 = 0;
  v41 = atoi(v38);
  v42 = v40 + 1;
  a1[298] = v41 - 1;
  v43 = strchr(v40 + 1, 45);
  v44 = v43;
  if ( v43 == nullptr )
    return 1;
  *v43 = 0;
  v45 = atoi(v42);
  v46 = v44 + 1;
  a1[297] = v45;
  v47 = strchr(v44 + 1, 45);
  v48 = v47;
  if ( v47 == nullptr )
    return 1;
  *v47 = 0;
  a1[1313] = atoi(v46);
  a1[1314] = atoi(v48 + 1);
  return 0;
}
