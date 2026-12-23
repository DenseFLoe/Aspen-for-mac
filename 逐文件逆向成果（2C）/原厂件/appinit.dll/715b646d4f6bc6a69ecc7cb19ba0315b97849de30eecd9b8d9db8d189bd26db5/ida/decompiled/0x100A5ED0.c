__int16 __stdcall sub_100A5ED0(int a1, int a2, int a3, int a4, void *a5, size_t Size)
{
  __int16 result; // ax
  unsigned __int16 *v7; // eax
  int v8; // esi
  unsigned __int16 v9; // ax
  void *v10; // edi
  const char *v11; // eax
  char *v12; // esi
  const char *v13; // eax
  char *v14; // esi
  __int16 v15; // ax
  void *v16; // esi
  __int16 v17; // di
  unsigned __int16 v18; // ax
  int v19; // esi
  int v20; // edi
  int v21; // [esp+Ch] [ebp-4C30h]
  char v22; // [esp+10h] [ebp-4C2Ch]
  _DWORD Src[70]; // [esp+18h] [ebp-4C24h] BYREF
  _DWORD v24[3]; // [esp+130h] [ebp-4B0Ch] BYREF
  _DWORD v25[3]; // [esp+13Ch] [ebp-4B00h] BYREF
  _DWORD v26[3]; // [esp+148h] [ebp-4AF4h] BYREF
  _BYTE v27[12]; // [esp+154h] [ebp-4AE8h] BYREF
  char String1[64]; // [esp+160h] [ebp-4ADCh] BYREF
  char v29[32]; // [esp+1A0h] [ebp-4A9Ch] BYREF
  char v30[32]; // [esp+1C0h] [ebp-4A7Ch] BYREF
  char Source[32]; // [esp+1E0h] [ebp-4A5Ch] BYREF
  char v32[1000]; // [esp+200h] [ebp-4A3Ch] BYREF
  char v33[1000]; // [esp+5E8h] [ebp-4654h] BYREF
  _BYTE v34[1000]; // [esp+9D0h] [ebp-426Ch] BYREF
  char Destination[1000]; // [esp+DB8h] [ebp-3E84h] BYREF
  char v36[1000]; // [esp+11A0h] [ebp-3A9Ch] BYREF
  char v37[1000]; // [esp+1588h] [ebp-36B4h] BYREF
  _BYTE v38[1000]; // [esp+1970h] [ebp-32CCh] BYREF
  _BYTE v39[1000]; // [esp+1D58h] [ebp-2EE4h] BYREF
  _BYTE v40[1000]; // [esp+2140h] [ebp-2AFCh] BYREF
  _BYTE v41[1000]; // [esp+2528h] [ebp-2714h] BYREF
  _BYTE v42[1000]; // [esp+2910h] [ebp-232Ch] BYREF
  _BYTE v43[1000]; // [esp+2CF8h] [ebp-1F44h] BYREF
  _BYTE v44[1000]; // [esp+30E0h] [ebp-1B5Ch] BYREF
  _BYTE v45[1000]; // [esp+34C8h] [ebp-1774h] BYREF
  _BYTE v46[1000]; // [esp+38B0h] [ebp-138Ch] BYREF
  _BYTE v47[1000]; // [esp+3C98h] [ebp-FA4h] BYREF
  _BYTE v48[2000]; // [esp+4080h] [ebp-BBCh] BYREF
  _BYTE v49[1000]; // [esp+4850h] [ebp-3ECh] BYREF

  memset(v32, 0, sizeof(v32));
  memset(v37, 0, sizeof(v37));
  memset(v36, 0, sizeof(v36));
  memset(v38, 0, sizeof(v38));
  if ( a1 == 0 )
    return 16;
  v7 = sub_1009F750(*(_DWORD *)(a1 + 84), (int)dword_1054E268);
  v21 = (int)v7;
  if ( v7 == nullptr )
    return 2;
  if ( a5 == nullptr )
    return 16;
  if ( Size != 272 && Size != 280 )
    return 16;
  v8 = a2;
  if ( a2 != 0 )
  {
    if ( a3 == 0 )
      return 16;
  }
  else
  {
    v9 = v7[34];
    if ( v9 == 0 || v9 == 0xFFFF )
      return 71;
  }
  memset(String1, 0, sizeof(String1));
  memset(Src, 0, sizeof(Src));
  result = sub_100972E0(a1, String1, 0x40u);
  if ( result == 0 )
  {
    if ( a2 == -1 )
    {
      a2 = 0xFFFF;
      v8 = 0xFFFF;
    }
    memset(v24, 0, sizeof(v24));
    memset(v25, 0, sizeof(v25));
    memset(v26, 0, sizeof(v26));
    if ( v8 != 0 )
    {
      sub_100A56D0(v24, (int)"0");
      sub_100A56D0(v25, (int)"0");
    }
    else
    {
      sub_100A56D0(v24, (int)"%d", *(_DWORD *)(v21 + 4 * *(__int16 *)(v21 + 112) + 72));
      sub_100A56D0(v25, (int)"%d", *(unsigned __int16 *)(v21 + 68));
    }
    v48[1000] = 0;
    v34[0] = 0;
    v27[0] = 0;
    strcpy_s((char *)Src, 0x40u, String1);
    sub_100A56D0(v34, (int)"%d", v8);
    sub_100A56D0(v27, (int)"%d", a3);
    sub_100A56D0(v26, (int)"%d", a4);
    v10 = (void *)sub_100B5F70("!!!", 5);
    v11 = (const char *)sub_100B5F70("###", 3);
    v12 = (char *)v11;
    if ( v11 == nullptr )
      return sub_100978B0(0x4Au, v21);
    strcpy_s(Destination, 0x3E8u, v11);
    free(v10);
    free(v12);
    v13 = (const char *)sub_100B6200(Destination);
    v14 = (char *)v13;
    if ( v13 == nullptr )
      return sub_100978B0(0x4Au, v21);
    strcpy_s(Destination, 0x3E8u, v13);
    free(v14);
    v33[0] = 0;
    v15 = sub_100A7F90(Destination, v21, v33);
    if ( v15 != 0 )
      return sub_100981F0(v15, v21);
    v16 = (void *)sub_100B6790(v33);
    if ( v16 == nullptr )
      return sub_100978B0(0x42u, v21);
    v17 = sub_100B65A0("###", 3, v16, v29, v30, v33);
    free(v16);
    if ( v17 != 0 )
      return sub_100978B0(0x42u, v21);
    v29[31] = 0;
    v30[31] = 0;
    if ( strcmp(v29, "error") == 0 )
    {
      v18 = unknown_libname_126(v30);
      return sub_100978B0(v18, v21);
    }
    else
    {
      if ( sub_100B65A0("!!!", 16, v33, v32, v37, v36, v38, v34, v47, v41, v48, v43, v39, v45, v40, v42, v46, v44, v49) != 0 )
        return sub_100978B0(0x42u, v21);
      v39[999] = 0;
      v45[999] = 0;
      v40[999] = 0;
      v42[999] = 0;
      v47[999] = 0;
      v41[999] = 0;
      v48[999] = 0;
      v43[999] = 0;
      v46[999] = 0;
      v44[999] = 0;
      v49[999] = 0;
      if ( *(_WORD *)(v21 + 152) == 1
        && _stricmp(String1, "127.0.0.1") != 0
        && _stricmp(String1, "RNBO_SPN_LOCAL") != 0
        && sub_10062330(String1) != 0
        && _stricmp(v32, "127.0.0.1") == 0
        && sub_10062840(String1, Source, 0x20u, 0) == 0 )
      {
        strcpy_s(v32, 0x3E8u, Source);
      }
      strcpy_s((char *)&Src[16], 0x40u, v32);
      strcpy_s((char *)&Src[32], 0x20u, v37);
      strcpy_s((char *)&Src[40], 0x40u, v36);
      Src[56] = unknown_libname_126(v38);
      Src[58] = unknown_libname_126(v34);
      Src[59] = unknown_libname_126(v47);
      v19 = unknown_libname_126(v41);
      v20 = unknown_libname_126(v48);
      v22 = unknown_libname_126(v43);
      Src[61] = unknown_libname_126(v39);
      Src[62] = unknown_libname_126(v45);
      Src[63] = unknown_libname_126(v40);
      Src[64] = unknown_libname_126(v42);
      Src[66] = unknown_libname_126(v44);
      Src[65] = unknown_libname_126(v46);
      Src[67] = 0xFFFFFF;
      Src[60] = 0;
      if ( v19 == 5 || v19 == 7 )
      {
        Src[60] = 8;
        if ( (v20 & 0x4000) != 0 )
          Src[60] = 13;
        if ( (v20 & 0x2000) != 0 && (v22 & 0x10) != 0 )
          Src[60] |= 2u;
      }
      if ( a2 == 0 )
      {
        *(_DWORD *)(v21 + 472) = v19;
        *(_DWORD *)(v21 + 480) = v20;
        *(_DWORD *)(v21 + 476) = Src[60];
      }
      if ( (Size != 280 ? 700 : 710) >= 710 )
      {
        Src[68] = 0;
        Src[69] = 0;
      }
      memmove(a5, Src, Size);
      if ( Src[58] != 0 )
        return sub_100978B0(0, v21);
      else
        return sub_100978B0(3u, v21);
    }
  }
  return result;
}
