int __cdecl sub_1001D16D(int a1, const char *Src, int a3, char a4, const char **a5, int a6, int *a7, int a8, int a9)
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
  SOCKET v24; // eax
  SOCKET v25; // eax
  struct sockaddr *v26; // esi
  int v27; // eax
  SOCKET v28; // eax
  int v29; // eax
  int j; // esi
  struct sockaddr *v31; // ebx
  SOCKET v32; // eax
  SOCKET v33; // eax
  int v34; // eax
  int v35; // esi
  int v36; // ebx
  int v37; // ecx
  int v38; // eax
  int v39; // eax
  int v40; // eax
  SOCKET v41; // eax
  SOCKET v42; // eax
  char *v43; // eax
  unsigned int v44; // eax
  int v45; // eax
  int v46; // eax
  const struct sockaddr *v47; // [esp-4h] [ebp-C8Ch]
  int v48; // [esp+14h] [ebp-C74h] BYREF
  int namelen; // [esp+18h] [ebp-C70h] BYREF
  _DWORD v50[2]; // [esp+1Ch] [ebp-C6Ch] BYREF
  struct sockaddr name; // [esp+24h] [ebp-C64h] BYREF
  char Str[32]; // [esp+34h] [ebp-C54h] BYREF
  _DWORD v53[65]; // [esp+54h] [ebp-C34h] BYREF
  char buf[4]; // [esp+158h] [ebp-B30h] BYREF
  int v55; // [esp+15Ch] [ebp-B2Ch]
  int v56; // [esp+160h] [ebp-B28h]
  char v57[1420]; // [esp+164h] [ebp-B24h] BYREF
  _DWORD v58[3]; // [esp+6F0h] [ebp-598h] BYREF
  int v59[355]; // [esp+6FCh] [ebp-58Ch] BYREF

  if ( sub_1000D869() < 0 )
  {
    v9 = sub_1001E93A(6, 2, 1000);
    if ( v9 == -1 )
    {
      sub_100149D8(4, off_10405800[0], 3180, (const char *)0x1A);
      return -939519985;
    }
    sub_1000DC7A(v9);
  }
  v11 = sub_1000D869();
  if ( sub_1001E1A3(v11, 1) != 0 )
    return -939519985;
  sub_1002252A(&dword_104FA6D8);
  v12 = (char **)a5;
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
      sub_10022554(&dword_104FA6D8, v13);
      if ( *++v12 == nullptr )
        goto LABEL_10;
    }
    sub_100149D8(4, off_10405800[0], 3210, (const char *)0x12);
    goto LABEL_14;
  }
LABEL_10:
  if ( dword_10405814 != 0 )
  {
    sub_1002252A(&dword_104FA6D4);
    v15 = malloc(0xEu);
    v16 = v15;
    if ( v15 == nullptr )
    {
      sub_100149D8(4, off_10405800[0], 3236, (const char *)0x12);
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
    sub_10022554(&dword_104FA6D4, v16);
    if ( sub_100224D0(dword_104FA6D4) != 0 )
    {
      sub_100149D8(4, off_10405800[0], 3253, (const char *)0x38);
      goto LABEL_14;
    }
    dword_10405814 = 0;
  }
  if ( (((unsigned __int64)j_unknown_libname_169(0) >> 32) & 0x80000000) != 0LL )
    return -939519985;
  v19 = j_unknown_libname_169(0);
  v56 = -1;
  *(_DWORD *)buf = v19 & 0x1FFF;
  v55 = 0;
  memset(v57, 0, sizeof(v57));
  v20 = strlen(Src);
  memmove(v57, Src, v20 + 1);
  v21 = 0;
  v22 = dword_104FA6D4;
  for ( i = sub_100224D0(dword_104FA6D4); i == 0; i = sub_100224D0(v22) )
  {
    v47 = (const struct sockaddr *)sub_10022532(v22);
    v24 = sub_1000D869();
    if ( connect(v24, v47, 16) == -1 )
      WSAGetLastError();
    v25 = sub_1000D869();
    if ( send(v25, buf, 1432, 0) == 1432 )
    {
      ++v21;
    }
    else
    {
      namelen = 14;
      sub_100149D8(4, off_10405800[0], 3309, (const char *)0x34);
      v26 = (struct sockaddr *)malloc(0x10u);
      if ( v26 == nullptr )
      {
        sub_100149D8(4, off_10405800[0], 3313, (const char *)0x12);
        goto LABEL_14;
      }
      v26->sa_family = 6;
      v27 = sub_1000D2C0();
      *(_WORD *)&v26->sa_data[10] = sub_1001EEBA(v27);
      namelen = 16;
      v28 = sub_1000D869();
      if ( getsockname(v28, v26, &namelen) != 0 )
      {
        sub_100149D8(4, off_10405800[0], 3323, (const char *)0x16);
        free(v26);
        return -939519985;
      }
      sub_10022554(&dword_104FA6D8, v26);
    }
    v22 = sub_100225FE(v22);
  }
  v29 = sub_1000D869();
  sub_1001E1A3(v29, 0);
  for ( j = dword_104FA6D8; sub_100224D0(j) == 0; j = sub_100225FE(j) )
  {
    v31 = (struct sockaddr *)sub_10022532(j);
    v32 = sub_1000D869();
    if ( connect(v32, v31, 16) == -1 )
      WSAGetLastError();
    v33 = sub_1000D869();
    if ( send(v33, buf, 1432, 0) == 1432 )
      ++v21;
    else
      sub_100149D8(4, off_10405800[0], 3359, (const char *)0x34);
    free(v31);
  }
  if ( v21 == 0 )
  {
    v34 = sub_1000D869();
    sub_1001E1A3(v34, 0);
    sub_100149D8(4, off_10405800[0], 3366, (const char *)0x34);
    return -939519985;
  }
  v35 = v48;
  v36 = a3 + j_unknown_libname_169(0);
  while ( 1 )
  {
    while ( 1 )
    {
      v50[1] = 0;
      v37 = v36 - j_unknown_libname_169(0);
      if ( v37 < 0 )
        v37 = 0;
      v53[0] = 0;
      v50[0] = v37;
      v38 = sub_1000D869();
      ++v53[0];
      v53[1] = v38;
      v39 = sub_1000D869();
      v40 = sub_1001E996(v39 + 1, v53, 0, 0, v50);
      if ( v40 != -1 )
        break;
      if ( WSAGetLastError() != 10004 )
      {
        sub_100149D8(4, off_10405800[0], 3391, (const char *)0x3C);
        v46 = sub_1000D869();
        sub_1001E1A3(v46, 0);
        return *a7 <= 0;
      }
    }
    if ( v40 == 0 )
      break;
    v48 = 16;
    v41 = sub_1000D869();
    if ( recv(v41, (char *)v58, 1432, 0) == 1432 )
    {
      v48 = 16;
      v42 = sub_1000D869();
      if ( getpeername(v42, &name, &v48) == -1 )
        WSAGetLastError();
      sub_100098C3((int)&name);
      sub_101F47F0();
      if ( v58[0] == *(_DWORD *)buf && v58[2] == v56 )
      {
        v43 = sub_100098C3((int)&name);
        v44 = sub_1001CE4D(a5, (int)v59, v43, a4, 2, a6, a7, a8, a9);
        v35 = v44;
        if ( v44 == -939519993 )
        {
          sub_100149D8(4, off_10405800[0], 3464, (const char *)0x12);
          return -939519985;
        }
        if ( v44 == 0 )
          break;
      }
    }
    else
    {
      sub_100149D8(4, off_10405800[0], 3417, (const char *)0x35);
    }
  }
  v45 = sub_1000D869();
  sub_1001E1A3(v45, 0);
  result = -939519985;
  if ( v35 != -939519985 || (a4 & 1) == 0 )
    return 0;
  return result;
}
