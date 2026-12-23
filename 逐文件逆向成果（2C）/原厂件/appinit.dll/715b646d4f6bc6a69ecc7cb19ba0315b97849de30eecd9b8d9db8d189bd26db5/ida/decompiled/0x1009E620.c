__int16 __stdcall sub_1009E620(int a1)
{
  __int16 result; // ax
  int v2; // eax
  int v3; // ebx
  unsigned __int16 v4; // di
  unsigned int v5; // eax
  char v6; // dl
  const char *v7; // eax
  char *v8; // esi
  const char *v9; // eax
  char *v10; // esi
  const char *v11; // eax
  char *v12; // esi
  __int16 v13; // ax
  void *v14; // esi
  unsigned __int16 v15; // di
  int v16; // esi
  int v17; // esi
  unsigned int v18; // eax
  int v19; // esi
  int v20; // [esp-8h] [ebp-2B38h]
  int v21; // [esp-4h] [ebp-2B34h]
  char v22; // [esp+11h] [ebp-2B1Fh]
  char v23; // [esp+12h] [ebp-2B1Eh]
  char v24; // [esp+13h] [ebp-2B1Dh]
  int v25; // [esp+14h] [ebp-2B1Ch]
  unsigned __int16 v26; // [esp+14h] [ebp-2B1Ch]
  int v27; // [esp+18h] [ebp-2B18h] BYREF
  int v28; // [esp+1Ch] [ebp-2B14h]
  DWORD pcbBuffer[2]; // [esp+20h] [ebp-2B10h] BYREF
  int v30[70]; // [esp+28h] [ebp-2B08h] BYREF
  char v31; // [esp+140h] [ebp-29F0h] BYREF
  int v32; // [esp+141h] [ebp-29EFh]
  int v33; // [esp+145h] [ebp-29EBh]
  __int16 v34; // [esp+149h] [ebp-29E7h]
  char v35; // [esp+14Bh] [ebp-29E5h]
  char v36; // [esp+14Ch] [ebp-29E4h] BYREF
  int v37; // [esp+14Dh] [ebp-29E3h]
  int v38; // [esp+151h] [ebp-29DFh]
  __int16 v39; // [esp+155h] [ebp-29DBh]
  char v40; // [esp+157h] [ebp-29D9h]
  char v41; // [esp+158h] [ebp-29D8h] BYREF
  int v42; // [esp+159h] [ebp-29D7h]
  int v43; // [esp+15Dh] [ebp-29D3h]
  int v44; // [esp+161h] [ebp-29CFh]
  __int16 v45; // [esp+165h] [ebp-29CBh]
  char v46; // [esp+167h] [ebp-29C9h]
  char v47; // [esp+168h] [ebp-29C8h] BYREF
  int v48; // [esp+169h] [ebp-29C7h]
  int v49; // [esp+16Dh] [ebp-29C3h]
  int v50; // [esp+171h] [ebp-29BFh]
  int v51; // [esp+175h] [ebp-29BBh]
  __int16 v52; // [esp+179h] [ebp-29B7h]
  char v53; // [esp+17Bh] [ebp-29B5h]
  _BYTE v54[12]; // [esp+17Ch] [ebp-29B4h] BYREF
  _BYTE v55[12]; // [esp+188h] [ebp-29A8h] BYREF
  _BYTE v56[12]; // [esp+194h] [ebp-299Ch] BYREF
  _BYTE v57[12]; // [esp+1A0h] [ebp-2990h] BYREF
  char v58[20]; // [esp+1ACh] [ebp-2984h] BYREF
  char Destination[44]; // [esp+1C0h] [ebp-2970h] BYREF
  _BYTE v60[12]; // [esp+1ECh] [ebp-2944h] BYREF
  _BYTE v61[12]; // [esp+1F8h] [ebp-2938h] BYREF
  CHAR v62[20]; // [esp+204h] [ebp-292Ch] BYREF
  CHAR Buffer[64]; // [esp+218h] [ebp-2918h] BYREF
  char Str[68]; // [esp+258h] [ebp-28D8h] BYREF
  _BYTE v65[44]; // [esp+29Ch] [ebp-2894h] BYREF
  _BYTE v66[44]; // [esp+2C8h] [ebp-2868h] BYREF
  _BYTE v67[44]; // [esp+2F4h] [ebp-283Ch] BYREF
  char v68[64]; // [esp+320h] [ebp-2810h] BYREF
  char String1[64]; // [esp+360h] [ebp-27D0h] BYREF
  char v70[64]; // [esp+3A0h] [ebp-2790h] BYREF
  char v71[136]; // [esp+3E0h] [ebp-2750h] BYREF
  _BYTE v72[128]; // [esp+468h] [ebp-26C8h] BYREF
  _BYTE v73[128]; // [esp+4E8h] [ebp-2648h] BYREF
  _BYTE v74[128]; // [esp+568h] [ebp-25C8h] BYREF
  _BYTE v75[512]; // [esp+5E8h] [ebp-2548h] BYREF
  _BYTE v76[1000]; // [esp+7E8h] [ebp-2348h] BYREF
  _BYTE v77[1000]; // [esp+BD0h] [ebp-1F60h] BYREF
  char v78[1000]; // [esp+FB8h] [ebp-1B78h] BYREF
  char v79[1000]; // [esp+13A0h] [ebp-1790h] BYREF
  char v80[1000]; // [esp+1788h] [ebp-13A8h] BYREF
  _BYTE v81[1024]; // [esp+1B70h] [ebp-FC0h] BYREF
  _BYTE v82[1000]; // [esp+1F70h] [ebp-BC0h] BYREF
  _BYTE v83[1000]; // [esp+2358h] [ebp-7D8h] BYREF
  char v84[1004]; // [esp+2740h] [ebp-3F0h] BYREF

  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  memset(v68, 0, sizeof(v68));
  v28 = a1;
  v31 = 0;
  memset(v74, 0, sizeof(v74));
  memset(v73, 0, sizeof(v73));
  memset(v72, 0, sizeof(v72));
  memset(v81, 0, 1017);
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  memset(v65, 0, 42);
  memset(v66, 0, 42);
  memset(v67, 0, 42);
  memset(v71, 0, 129);
  memset(v75, 0, 508);
  v27 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  if ( a1 == 0 )
    return 16;
  v2 = sub_1009F750(*(_DWORD *)(a1 + 84), dword_1054E268);
  v3 = v2;
  if ( v2 == 0 )
    return 2;
  if ( *(_WORD *)(v2 + 68) == 0 )
    return 71;
  if ( *(_DWORD *)(v2 + 468) == 24 )
    return 72;
  v76[0] = 0;
  v77[0] = 0;
  v56[0] = 0;
  v54[0] = 0;
  Destination[32] = 0;
  String1[0] = 0;
  Buffer[0] = 0;
  v70[0] = 0;
  Str[0] = 0;
  Destination[0] = 0;
  v55[0] = 0;
  v57[0] = 0;
  v4 = *(_WORD *)(v2 + 472);
  memset(v79, 0, sizeof(v79));
  memset(v80, 0, sizeof(v80));
  memset(v78, 0, sizeof(v78));
  v25 = *(unsigned __int16 *)(v3 + 68);
  sub_100A56D0(v76, "%d", *(_DWORD *)(v3 + 4 * *(__int16 *)(v3 + 112) + 72));
  sub_100A56D0(v56, "%d", *(unsigned __int16 *)(v3 + 66));
  sub_100A56D0(v77, "%d", *(unsigned __int16 *)(v3 + 68));
  sub_100A56D0(v62, "%u", dword_10525184);
  sub_100A56D0(v58, "%u", *(_DWORD *)(v3 + 460));
  sub_100A56D0(v60, "%d", 710);
  sub_100A56D0(v55, "%d", 0);
  sub_100A56D0(v57, "%d", v4);
  if ( *(_WORD *)(v3 + 464) == 0 )
  {
    sub_100A56D0(v62, "%u", 0);
    sub_100A56D0(v58, "%u", 0);
  }
  if ( *(_WORD *)(v3 + 464) == 1 && *(_WORD *)(v3 + 466) == 0 )
    sub_100A56D0(v58, "%u", 0);
  *(_DWORD *)(v3 + 116) = 0;
  *(_WORD *)(v3 + 68) = 0;
  result = sub_100972E0(a1, String1, 0x40u);
  if ( result != 0 )
    return result;
  if ( sub_10063390((int)Str, 64) != 0 || sub_10062840(Str, Destination, 0x20u, 0) == 0 )
  {
    if ( Destination[0] != 0 )
      goto LABEL_21;
  }
  else
  {
    Destination[0] = 0;
  }
  if ( sub_10062B90((int)Destination) != 0 )
    strcpy_s(Destination, 0x20u, "NoName");
LABEL_21:
  if ( _stricmp(String1, "RNBO_SPN_LOCAL") == 0 )
    strcpy_s(Str, 0x40u, "RNBO_SPN_LOCAL");
  else
    strcpy_s(Str, 0x40u, String1);
  pcbBuffer[0] = 64;
  if ( !GetUserNameA(Buffer, pcbBuffer) || sub_100A8F90(Buffer, v70, 0x40u) == -1 )
    strcpy_s(Buffer, 0x40u, "NoName");
  else
    strcpy_s(Buffer, 0x40u, v70);
  sub_100A56D0(v54, "%u", *(_DWORD *)(v3 + 144));
  v5 = *(_DWORD *)(v3 + 1708);
  if ( v5 > 0x400 )
    return 74;
  if ( v5 != 0 )
  {
    v6 = *(_BYTE *)(v3 + 1705);
    qmemcpy(v65, (const void *)(v3 + 1532), 42);
    qmemcpy(v66, (const void *)(v3 + 3248), 42);
    qmemcpy(v67, (const void *)(v3 + 3290), 42);
    v23 = v6;
    v24 = *(_BYTE *)(v3 + 1703);
    v22 = *(_BYTE *)(v3 + 1704);
    v27 = 508;
    sub_1009BA80(v3 + 2740, *(_DWORD *)(v3 + 2736), (int)v75, &v27);
    qmemcpy(v71, (const void *)(v3 + 1574), 129);
    sub_100A56D0(&v31, "%d", v23);
    sub_100A56D0(&v36, "%d", v24);
    sub_100A56D0(v61, "%d", v22);
    if ( strlen(v71) != 0 )
    {
      sub_100B7730(v71, strlen(v71), &v41, 0x10u);
      sub_10062C60((int)&v41, 16, v68);
    }
    else
    {
      sub_100A56D0(v68, "%d", 0);
    }
    sub_10062C60((int)v65, 42, v74);
    sub_10062C60((int)v66, 42, v73);
    sub_10062C60((int)v67, 42, v72);
    sub_100A56D0(&v47, "%d", v27);
    sub_10062C60((int)v75, v27, v81);
  }
  else
  {
    sub_100A56D0(&v31, "%d", 0);
    sub_100A56D0(&v36, "%d", 0);
    sub_100A56D0(v61, "%d", 0);
    sub_100A56D0(v68, "%d", 0);
    sub_100A56D0(v74, "%d", 0);
    sub_100A56D0(v73, "%d", 0);
    sub_100A56D0(v72, "%d", 0);
    sub_100A56D0(&v47, "%d", 0);
    sub_100A56D0(v81, "%d", 0);
  }
  if ( v25 == 0xFFFF )
    v7 = (const char *)sub_100B5F70("!!!", 21);
  else
    v7 = (const char *)sub_100B5F70("!!!", 12);
  v8 = (char *)v7;
  if ( v7 != nullptr )
  {
    strcpy_s(v80, 0x3E8u, v7);
    free(v8);
    v9 = (const char *)sub_100B5F70("###", 3);
    v10 = (char *)v9;
    if ( v9 != nullptr )
    {
      strcpy_s(v78, 0x3E8u, v9);
      free(v10);
      v11 = (const char *)sub_100B6200(v78);
      v12 = (char *)v11;
      if ( v11 != nullptr )
      {
        strcpy_s(v78, 0x3E8u, v11);
        free(v12);
        v13 = sub_100A7F90(v78, v3, v79);
        if ( v13 != 0 )
          return sub_100981F0(v13, v3);
        v14 = (void *)sub_100B6790(v79);
        if ( v14 != nullptr )
        {
          v26 = sub_100B65A0("###", 3, v14, v84, v82, v79);
          free(v14);
          if ( v26 == 0 )
          {
            v84[999] = 0;
            v82[999] = 0;
            if ( strcmp(v84, "error") == 0 )
            {
              v15 = unknown_libname_126(v82);
              if ( v15 != 70 && v15 != 80 )
                return sub_100978B0(v15, v3);
            }
            else
            {
              v15 = v26;
            }
            if ( sub_100B65A0("!!!", 3, v79, v77, v76, v83) == 0 )
            {
              v83[999] = 0;
              v16 = *(__int16 *)(v3 + 112);
              if ( v16 >= 9 )
                v17 = 0;
              else
                v17 = v16 + 1;
              *(_WORD *)(v3 + 112) = v17;
              *(_WORD *)(v3 + 68) = unknown_libname_126(v77);
              *(_DWORD *)(v3 + 4 * v17 + 72) = unknown_libname_126(v76);
              v18 = unknown_libname_126(v83);
              *(_WORD *)(v3 + 456) = v18;
              *(_DWORD *)(v3 + 472) = HIWORD(v18);
              if ( v15 == 0 )
              {
                unknown_libname_169(v3 + 128);
                v19 = v28;
                v21 = *(_DWORD *)(v3 + 120);
                v20 = v28;
                *(_DWORD *)(v3 + 136) = 120;
                *(_DWORD *)(v3 + 140) = 0;
                sub_100A5B90(v20, v21);
                v15 = sub_100A5ED0(v19, 0, 0, 0, (int)v30, 0x118u);
              }
              if ( v15 != 80 )
                return sub_100978B0(v15, v3);
              return 70;
            }
          }
        }
        return sub_100978B0(0x42u, v3);
      }
    }
  }
  return sub_100978B0(0x4Au, v3);
}
