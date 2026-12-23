int __cdecl sub_1000EE40(_DWORD *a1)
{
  bool v1; // zf
  int v2; // eax
  __time64_t v3; // rax
  struct tm *v4; // eax
  const void *v6; // eax
  int v7; // esi
  unsigned int v8; // edx
  unsigned int v9; // edi
  __int64 v10; // rax
  struct tm *v11; // eax
  size_t v12; // eax
  char *v13; // esi
  char *v14; // edi
  char *v15; // eax
  char *v16; // esi
  int v17; // eax
  char *v18; // edi
  char *v19; // eax
  char *v20; // esi
  int v21; // eax
  char *v22; // edi
  char *v23; // eax
  char *v24; // esi
  int v25; // eax
  __time64_t v26; // rax
  struct tm *v27; // eax
  const void *v28; // eax
  int v29; // esi
  unsigned int v30; // edx
  unsigned int v31; // edi
  __int64 v32; // rax
  struct tm *v33; // eax
  size_t v34; // eax
  char *v35; // esi
  char *v36; // edi
  char *v37; // eax
  char *v38; // esi
  int v39; // eax
  char *v40; // edi
  char *v41; // eax
  char *v42; // esi
  int v43; // eax
  char *v44; // edi
  char *v45; // eax
  char *v46; // esi
  __time64_t Time; // [esp+10h] [ebp-D8h] BYREF
  _DWORD Src[9]; // [esp+18h] [ebp-D0h] BYREF
  struct tm Tm; // [esp+3Ch] [ebp-ACh] BYREF
  char Str[32]; // [esp+60h] [ebp-88h] BYREF
  char Format[32]; // [esp+A4h] [ebp-44h] BYREF
  _BYTE v52[36]; // [esp+C4h] [ebp-24h] BYREF

  strcpy(Format, "%Y-%m-%d-%H-%M");
  v1 = a1[1311] == -1;
  memset(&Format[15], 0, 15);
  if ( !v1 && a1[1312] != -1 )
  {
    memset(Src, 0, sizeof(Src));
    v2 = a1[296];
    Src[8] = 0;
    Src[5] = v2 - 1900;
    Src[4] = a1[295];
    Src[3] = a1[294];
    Src[2] = a1[1311];
    Src[1] = a1[1312];
    LODWORD(v3) = sub_100143D0(Src);
    Time = v3;
    v4 = (struct tm *)sub_10014616(&Time);
    if ( v4 == nullptr )
      return 1;
    Tm = *v4;
    v6 = (const void *)sub_100144DA(&Time);
    if ( v6 == nullptr )
      return 1;
    qmemcpy(v52, v6, sizeof(v52));
    v7 = sub_100143D0(&Tm);
    v9 = v8;
    LODWORD(v10) = sub_100143D0(v52);
    Time += __PAIR64__(v9, v7) - v10;
    v11 = (struct tm *)sub_10014616(&Time);
    if ( v11 == nullptr )
      return 1;
    Tm = *v11;
    v12 = strftime(Str, 0x1Eu, Format, &Tm);
    if ( v12 == 0 )
      return 1;
    if ( v12 > 0x1E )
      return 1;
    v13 = strchr(Str, 45);
    if ( v13 == nullptr )
      return 1;
    *v13 = 0;
    v14 = v13 + 1;
    a1[296] = unknown_libname_126(Str);
    v15 = strchr(v13 + 1, 45);
    v16 = v15;
    if ( v15 == nullptr )
      return 1;
    *v15 = 0;
    v17 = unknown_libname_126(v14);
    v18 = v16 + 1;
    a1[295] = v17 - 1;
    v19 = strchr(v16 + 1, 45);
    v20 = v19;
    if ( v19 == nullptr )
      return 1;
    *v19 = 0;
    v21 = unknown_libname_126(v18);
    v22 = v20 + 1;
    a1[294] = v21;
    v23 = strchr(v20 + 1, 45);
    v24 = v23;
    if ( v23 == nullptr )
      return 1;
    *v23 = 0;
    a1[1311] = unknown_libname_126(v22);
    a1[1312] = unknown_libname_126(v24 + 1);
  }
  if ( a1[1313] == -1 || a1[1314] == -1 )
    return 0;
  memset(Src, 0, sizeof(Src));
  v25 = a1[299];
  Src[8] = 0;
  Src[5] = v25 - 1900;
  Src[4] = a1[298];
  Src[3] = a1[297];
  Src[2] = a1[1313];
  Src[1] = a1[1314];
  LODWORD(v26) = sub_100143D0(Src);
  Time = v26;
  v27 = (struct tm *)sub_10014616(&Time);
  if ( v27 == nullptr )
    return 1;
  Tm = *v27;
  v28 = (const void *)sub_100144DA(&Time);
  if ( v28 == nullptr )
    return 1;
  qmemcpy(v52, v28, sizeof(v52));
  v29 = sub_100143D0(&Tm);
  v31 = v30;
  LODWORD(v32) = sub_100143D0(v52);
  Time += __PAIR64__(v31, v29) - v32;
  v33 = (struct tm *)sub_10014616(&Time);
  if ( v33 == nullptr )
    return 1;
  Tm = *v33;
  v34 = strftime(Str, 0x1Eu, Format, &Tm);
  if ( v34 == 0 )
    return 1;
  if ( v34 > 0x1E )
    return 1;
  v35 = strchr(Str, 45);
  if ( v35 == nullptr )
    return 1;
  *v35 = 0;
  v36 = v35 + 1;
  a1[299] = unknown_libname_126(Str);
  v37 = strchr(v35 + 1, 45);
  v38 = v37;
  if ( v37 == nullptr )
    return 1;
  *v37 = 0;
  v39 = unknown_libname_126(v36);
  v40 = v38 + 1;
  a1[298] = v39 - 1;
  v41 = strchr(v38 + 1, 45);
  v42 = v41;
  if ( v41 == nullptr )
    return 1;
  *v41 = 0;
  v43 = unknown_libname_126(v40);
  v44 = v42 + 1;
  a1[297] = v43;
  v45 = strchr(v42 + 1, 45);
  v46 = v45;
  if ( v45 == nullptr )
    return 1;
  *v45 = 0;
  a1[1313] = unknown_libname_126(v44);
  a1[1314] = unknown_libname_126(v46 + 1);
  return 0;
}
