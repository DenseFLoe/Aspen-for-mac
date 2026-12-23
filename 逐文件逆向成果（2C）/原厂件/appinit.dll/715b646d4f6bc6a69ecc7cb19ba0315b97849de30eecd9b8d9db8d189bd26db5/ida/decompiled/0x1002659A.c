int __cdecl sub_1002659A(_DWORD *a1)
{
  bool v1; // zf
  int v2; // eax
  __time64_t v3; // rax
  struct tm *v4; // eax
  struct tm *v6; // eax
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
  struct tm v25; // [esp+Ch] [ebp-64h] BYREF
  char Format[32]; // [esp+54h] [ebp-1Ch] BYREF
  char Str[32]; // [esp+74h] [ebp+4h] BYREF
  struct tm Tm; // [esp+94h] [ebp+24h] BYREF
  _DWORD Src[9]; // [esp+B8h] [ebp+48h] BYREF
  __time64_t Time; // [esp+DCh] [ebp+6Ch] BYREF

  strcpy(Format, "%Y-%m-%d-%H-%M");
  v1 = a1[927] == -1;
  memset(&Format[15], 0, 15);
  if ( !v1 && a1[928] != -1 )
  {
    memset(Src, 0, sizeof(Src));
    v2 = a1[28];
    Src[8] = 0;
    Src[5] = v2;
    Src[4] = a1[27];
    Src[3] = a1[26];
    Src[2] = a1[927];
    Src[1] = a1[928];
    LODWORD(v3) = sub_100143D0(Src);
    Time = v3;
    v4 = sub_10014616(&Time);
    if ( v4 == nullptr )
      return 1;
    Tm = *v4;
    v6 = sub_100144DA(&Time);
    if ( v6 == nullptr )
      return 1;
    qmemcpy(&v25, v6, sizeof(v25));
    v7 = sub_100143D0(&Tm);
    v9 = v8;
    LODWORD(v10) = sub_100143D0(&v25);
    Time += __PAIR64__(v9, v7) - v10;
    v11 = sub_10014616(&Time);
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
    a1[28] = unknown_libname_126(Str);
    v15 = strchr(v13 + 1, 45);
    v16 = v15;
    if ( v15 == nullptr )
      return 1;
    *v15 = 0;
    v17 = unknown_libname_126(v14);
    v18 = v16 + 1;
    a1[27] = v17 - 1;
    v19 = strchr(v16 + 1, 45);
    v20 = v19;
    if ( v19 == nullptr )
      return 1;
    *v19 = 0;
    v21 = unknown_libname_126(v18);
    v22 = v20 + 1;
    a1[26] = v21;
    v23 = strchr(v20 + 1, 45);
    v24 = v23;
    if ( v23 == nullptr )
      return 1;
    *v23 = 0;
    a1[927] = unknown_libname_126(v22);
    a1[928] = unknown_libname_126(v24 + 1);
  }
  return 0;
}
