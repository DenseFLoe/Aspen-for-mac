int __cdecl sub_1001BC6C(int a1, const char *Src, int a3, int a4, char **a5, int a6, _DWORD *a7, int a8, int a9)
{
  int v9; // eax
  int result; // eax
  int v11; // eax
  char **v12; // edi
  _WORD *v13; // esi
  int v14; // eax
  _WORD *v15; // eax
  _WORD *v16; // esi
  int v17; // eax
  int v18; // eax
  __int16 v19; // ax
  size_t v20; // eax
  int v21; // edi
  int v22; // ebx
  int i; // eax
  int v24; // esi
  int v25; // eax
  struct sockaddr *v26; // esi
  int v27; // eax
  SOCKET v28; // eax
  int v29; // eax
  int j; // esi
  void *v31; // ebx
  int v32; // eax
  int v33; // eax
  int v34; // esi
  int v35; // ebx
  int v36; // ecx
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int v40; // eax
  char *v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // [esp+14h] [ebp-C74h] BYREF
  int namelen; // [esp+18h] [ebp-C70h] BYREF
  _DWORD v47[2]; // [esp+1Ch] [ebp-C6Ch] BYREF
  char v48[16]; // [esp+24h] [ebp-C64h] BYREF
  char Str[32]; // [esp+34h] [ebp-C54h] BYREF
  _DWORD v50[65]; // [esp+54h] [ebp-C34h] BYREF
  _DWORD v51[2]; // [esp+158h] [ebp-B30h] BYREF
  int v52; // [esp+160h] [ebp-B28h]
  _BYTE v53[1420]; // [esp+164h] [ebp-B24h] BYREF
  _DWORD v54[3]; // [esp+6F0h] [ebp-598h] BYREF
  int v55[355]; // [esp+6FCh] [ebp-58Ch] BYREF

  if ( sub_1000D869() < 0 )
  {
    v9 = sub_1001E93A(6, 2, 1000);
    if ( v9 == -1 )
    {
      sub_100149D8(4, off_104057FC[0], 2844, (const char *)0x1A);
      return -939519985;
    }
    sub_1000DC7A(v9);
  }
  v11 = sub_1000D869();
  if ( sub_1001E1A3(v11, 1) != 0 )
    return -939519985;
  sub_1002252A(&dword_104FA6D0);
  v12 = a5;
  if ( *a5 != nullptr )
  {
    while ( 1 )
    {
      v13 = malloc(0xEu);
      if ( v13 == nullptr )
        break;
      *v13 = 6;
      v14 = sub_1000D2C0();
      v13[6] = sub_1001EEBA(v14);
      sub_1001D76A(*v12, Str);
      sub_1001BC04(Str, (int)v13);
      sub_10022554(&dword_104FA6D0, v13);
      if ( *++v12 == nullptr )
        goto LABEL_10;
    }
    sub_100149D8(4, off_104057FC[0], 2874, (const char *)0x12);
    goto LABEL_14;
  }
LABEL_10:
  if ( dword_10405810 != 0 )
  {
    sub_1002252A(&dword_104FA604);
    v15 = malloc(0xEu);
    v16 = v15;
    if ( v15 == nullptr )
    {
      sub_100149D8(4, off_104057FC[0], 2900, (const char *)0x12);
LABEL_14:
      v17 = sub_1000D869();
      sub_1001E1A3(v17, 0);
      return -939519985;
    }
    memset(v15, 0, 0xEu);
    *v16 = 6;
    v18 = sub_1000D2C0();
    v16[6] = sub_1001EEBA(v18);
    memset(v16 + 1, 0, 4u);
    memset(v16 + 3, 255, 6u);
    sub_10022554(&dword_104FA604, v16);
    if ( sub_100224D0(dword_104FA604) != 0 )
    {
      sub_100149D8(4, off_104057FC[0], 2915, (const char *)0x38);
      goto LABEL_14;
    }
    dword_10405810 = 0;
  }
  if ( (((unsigned __int64)j_unknown_libname_169(0) >> 32) & 0x80000000) != 0LL )
    return -939519985;
  v19 = j_unknown_libname_169(0);
  v52 = -1;
  v51[0] = v19 & 0x1FFF;
  v51[1] = 0;
  memset(v53, 0, sizeof(v53));
  v20 = strlen(Src);
  memmove(v53, Src, v20 + 1);
  v21 = 0;
  v22 = dword_104FA604;
  for ( i = sub_100224D0(dword_104FA604); i == 0; i = sub_100224D0(v22) )
  {
    v24 = sub_10022532(v22);
    sub_100098C3(v24);
    sub_101F47F0();
    v25 = sub_1000D869();
    if ( sub_1001EE85(v25, v51, 1432, 0, v24, 16) == 1432 )
    {
      ++v21;
    }
    else
    {
      namelen = 14;
      sub_100149D8(4, off_104057FC[0], 2976, (const char *)0x34);
      v26 = (struct sockaddr *)malloc(0x10u);
      if ( v26 == nullptr )
      {
        sub_100149D8(4, off_104057FC[0], 2980, (const char *)0x12);
        goto LABEL_14;
      }
      v26->sa_family = 6;
      v27 = sub_1000D2C0();
      *(_WORD *)&v26->sa_data[10] = sub_1001EEBA(v27);
      v28 = sub_1000D869();
      if ( getsockname(v28, v26, &namelen) != 0 )
      {
        sub_100149D8(4, off_104057FC[0], 2989, (const char *)0x16);
        free(v26);
        return -939519985;
      }
      sub_10022554(&dword_104FA6D0, v26);
    }
    v22 = sub_100225FE(v22);
  }
  v29 = sub_1000D869();
  sub_1001E1A3(v29, 0);
  for ( j = dword_104FA6D0; sub_100224D0(j) == 0; j = sub_100225FE(j) )
  {
    v31 = (void *)sub_10022532(j);
    v32 = sub_1000D869();
    if ( sub_1001EE85(v32, v51, 1432, 0, v31, 16) == 1432 )
      ++v21;
    else
      sub_100149D8(4, off_104057FC[0], 3017, (const char *)0x34);
    free(v31);
  }
  if ( v21 == 0 )
  {
    v33 = sub_1000D869();
    sub_1001E1A3(v33, 0);
    sub_100149D8(4, off_104057FC[0], 3024, (const char *)0x34);
    return -939519985;
  }
  v34 = v45;
  v35 = a3 + j_unknown_libname_169(0);
  while ( 1 )
  {
    while ( 1 )
    {
      v47[1] = 0;
      v36 = v35 - j_unknown_libname_169(0);
      if ( v36 < 0 )
        v36 = 0;
      v50[0] = 0;
      v47[0] = v36;
      v37 = sub_1000D869();
      ++v50[0];
      v50[1] = v37;
      v38 = sub_1000D869();
      v39 = sub_1001E996(v38 + 1, v50, 0, 0, v47);
      if ( v39 != -1 )
        break;
      if ( WSAGetLastError() != 10004 )
      {
        sub_100149D8(4, off_104057FC[0], 3047, (const char *)0x3C);
        v44 = sub_1000D869();
        sub_1001E1A3(v44, 0);
        return *a7 <= 0;
      }
    }
    if ( v39 == 0 )
      break;
    v45 = 14;
    v40 = sub_1000D869();
    if ( sub_1001E88E(v40, v54, 1432, 0, v48, &v45) == -1 )
    {
      sub_100149D8(4, off_104057FC[0], 3072, (const char *)0x35);
    }
    else if ( v54[0] == v51[0] && v54[2] == v52 )
    {
      v41 = sub_100098C3((int)v48);
      v42 = sub_1001CE4D((int)a5, (int)v55, v41, a4, 2, a6, (int)a7, a8, a9);
      v34 = v42;
      if ( v42 == -939519993 )
      {
        sub_100149D8(4, off_104057FC[0], 3110, (const char *)0x12);
        return -939519985;
      }
      if ( v42 == 0 )
        break;
    }
  }
  v43 = sub_1000D869();
  sub_1001E1A3(v43, 0);
  result = -939519985;
  if ( v34 != -939519985 || (a4 & 1) == 0 )
    return 0;
  return result;
}
