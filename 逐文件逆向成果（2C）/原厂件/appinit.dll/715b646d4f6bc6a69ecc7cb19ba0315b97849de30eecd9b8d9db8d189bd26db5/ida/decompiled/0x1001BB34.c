int __cdecl sub_1001BB34(int a1, char *Str, int a3, int a4, _DWORD *a5, int a6, int *a7, int *a8, char *Src, int a10)
{
  void *v11; // esp
  int v12; // ebx
  int v13; // eax
  SOCKET v14; // eax
  _DWORD *v15; // ebp
  int *v16; // edi
  bool i; // zf
  int v18; // esi
  int v19; // eax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rax
  size_t v23; // eax
  int v24; // edi
  int v25; // esi
  size_t v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  _DWORD *v30; // eax
  int v31; // eax
  __int64 v32; // rax
  int v33; // ecx
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  _DWORD *v39; // eax
  int v40; // ecx
  int v41; // ebp
  const char **v42; // edx
  const char **v43; // esi
  const char **v44; // ebx
  char *v45; // edx
  const char *v46; // ecx
  unsigned int *v47; // ebp
  int v48; // esi
  char *v49; // ebx
  unsigned int v50; // edx
  unsigned int *j; // eax
  int v52; // ebx
  size_t v53; // [esp-1Ch] [ebp-1E44h]
  int v54; // [esp-14h] [ebp-1E3Ch]
  int v55; // [esp-14h] [ebp-1E3Ch]
  int v56; // [esp-10h] [ebp-1E38h]
  int v57; // [esp+4h] [ebp-1E24h] BYREF
  int v58; // [esp+8h] [ebp-1E20h] BYREF
  int v59; // [esp+Ch] [ebp-1E1Ch]
  int v60; // [esp+10h] [ebp-1E18h]
  const char **v61; // [esp+14h] [ebp-1E14h]
  char *v62; // [esp+18h] [ebp-1E10h]
  int v63; // [esp+1Ch] [ebp-1E0Ch]
  int v64; // [esp+20h] [ebp-1E08h]
  int v65; // [esp+24h] [ebp-1E04h]
  int v66; // [esp+28h] [ebp-1E00h] BYREF
  PADDRINFOA ppResult; // [esp+2Ch] [ebp-1DFCh] BYREF
  socklen_t SockaddrLength; // [esp+30h] [ebp-1DF8h] BYREF
  _DWORD v69[2]; // [esp+34h] [ebp-1DF4h] BYREF
  ADDRINFOA pHints; // [esp+3Ch] [ebp-1DECh] BYREF
  CHAR pServiceName[12]; // [esp+5Ch] [ebp-1DCCh] BYREF
  SOCKADDR pSockaddr; // [esp+68h] [ebp-1DC0h] BYREF
  char v73[100]; // [esp+84h] [ebp-1DA4h] BYREF
  _DWORD v74[65]; // [esp+E8h] [ebp-1D40h] BYREF
  char v75[256]; // [esp+1ECh] [ebp-1C3Ch] BYREF
  _DWORD v76[2]; // [esp+2ECh] [ebp-1B3Ch] BYREF
  int v77; // [esp+2F4h] [ebp-1B34h]
  char Destination[1420]; // [esp+2F8h] [ebp-1B30h] BYREF
  _DWORD v79[3]; // [esp+884h] [ebp-15A4h] BYREF
  int v80[355]; // [esp+890h] [ebp-1598h] BYREF
  CHAR Source[1028]; // [esp+E1Ch] [ebp-100Ch] BYREF
  char v82[1028]; // [esp+1220h] [ebp-C08h] BYREF
  CHAR pNodeBuffer[1028]; // [esp+1624h] [ebp-804h] BYREF
  CHAR pServiceBuffer[1024]; // [esp+1A28h] [ebp-400h] BYREF

  if ( sub_1000DB09() != 1 )
    return sub_1001D7A6(a1, Str, a3, a4, (int)a5, a6, (int)a7, (int)a8, Src, a10);
  v11 = alloca(7720);
  v12 = 0;
  v58 = 0;
  v57 = 0;
  v66 = 0;
  ppResult = nullptr;
  v62 = nullptr;
  v63 = 0;
  v64 = 0;
  v65 = 0x1000000;
  if ( sub_1000D869() < 0 )
  {
    v13 = sub_1001E8E2(23, 2, 0);
    if ( v13 < 0 )
    {
      sub_100149D8(4, off_10405C58[0], 414, (const char *)0x1A);
      return -939519985;
    }
    sub_1000DC7A(v13);
  }
  v14 = sub_1000D869();
  if ( sub_10035DB2(v14, 1) != 0 )
    return -939519985;
  sub_1002252A(&v58);
  v15 = a5;
  v16 = a5;
  for ( i = *a5 == 0; !i; i = *v16 == 0 )
  {
    v18 = *v16;
    v19 = sub_1000D2C0();
    v20 = sub_1001EFA1(v18, v75, 1, 23, 2, (int)&v57, v19);
    if ( v57 == 0 )
      return -939519985;
    if ( v20 == -1 )
      break;
    sub_10022554(&v58, v57);
    ++v16;
  }
  if ( dword_10405C6C != 0 )
  {
    sub_1002252A(&dword_1050CBA8);
    memset(&pHints, 0, sizeof(pHints));
    pHints.ai_family = 23;
    pHints.ai_socktype = 2;
    pHints.ai_protocol = 17;
    pHints.ai_flags = 4;
    v21 = sub_1000D2C0();
    sub_1020DAB0(pServiceName, "%d", v21);
    getaddrinfo("FF02::1", pServiceName, &pHints, &ppResult);
    sub_10022554(&dword_1050CBA8, ppResult);
    if ( sub_100224D0(dword_1050CBA8) != 0 )
    {
      sub_100149D8(4, off_10405C58[0], 502, (const char *)0x38);
      sub_1000D869();
LABEL_55:
      sub_1001EF7D(v57);
      return -939519985;
    }
    dword_10405C6C = 0;
  }
  if ( (((unsigned __int64)j_unknown_libname_169(0) >> 32) & 0x80000000) != 0LL )
  {
    sub_1001EF7D(v57);
    return -939519985;
  }
  v22 = j_unknown_libname_169(0) % 0x2000;
  v77 = -1;
  v76[0] = v22;
  v76[1] = 0;
  memset(Destination, 0, sizeof(Destination));
  v23 = strlen(Str);
  strncpy(Destination, Str, v23 + 1);
  v24 = dword_1050CBA8;
  v25 = 0;
  v59 = 0;
  v60 = dword_1050CBA8;
  if ( sub_100224D0(dword_1050CBA8) == 0 )
  {
    do
    {
      v57 = sub_10022532(v24);
      getnameinfo(
        *(const SOCKADDR **)(v57 + 24),
        *(_DWORD *)(v57 + 16),
        pNodeBuffer,
        0x401u,
        pServiceBuffer,
        0x401u,
        10);
      v26 = strlen(Destination);
      v56 = *(_DWORD *)(v57 + 16);
      v54 = *(_DWORD *)(v57 + 24);
      v53 = v26 + 13;
      v27 = sub_1000D869();
      if ( sub_1001EE85(v27, v76, v53, 0, v54, v56) == 1432 )
      {
        v59 = ++v25;
      }
      else
      {
        sub_100149D8(4, off_10405C58[0], 589, (const char *)0x34);
        v28 = sub_100142BD(v73, 0x64u);
        v57 = 0;
        if ( v28 != 0 )
        {
          v30 = malloc(0x1Cu);
          MEMORY[4] = 23;
          *(_DWORD *)(v57 + 8) = 2;
          *(_DWORD *)(v57 + 16) = 28;
          *(_DWORD *)(v57 + 24) = v30;
          *(_DWORD *)(v57 + 28) = 0;
          v30[2] = v62;
          v30[3] = v63;
          v30[4] = v64;
          v30[5] = v65;
          v25 = v59;
          v24 = v60;
          *(_WORD *)v30 = 23;
        }
        else
        {
          v29 = sub_1000D2C0();
          sub_1001EFA1((int)v73, v75, 1, 23, 2, (int)&v57, v29);
          if ( v57 == 0 )
            sub_100149D8(4, off_10405C58[0], 604, (const char *)0x12);
        }
        sub_10022554(&v58, v57);
      }
      v24 = sub_100225FE(v24);
      v60 = v24;
    }
    while ( sub_100224D0(v24) == 0 );
    v15 = a5;
  }
  sub_1000D869();
  while ( sub_100224D0(v58) == 0 )
  {
    v57 = sub_10022532(v58);
    v55 = *(_DWORD *)(v57 + 24);
    v31 = sub_1000D869();
    if ( sub_1001EE85(v31, v76, 1432, 0, v55, 28) == 1432 )
      ++v25;
    else
      sub_100149D8(4, off_10405C58[0], 655, (const char *)0x34);
    sub_100225B3(&v58, v57);
    sub_1001EF7D(v57);
  }
  if ( v25 == 0 )
  {
    sub_1000D869();
    sub_100149D8(4, off_10405C58[0], 666, (const char *)0x34);
    return -939519985;
  }
  v32 = j_unknown_libname_169(0);
  v61 = (const char **)(a3 + v32);
  v63 = (unsigned __int64)(a3 + v32) >> 32;
  while ( 1 )
  {
    v69[1] = 0;
    v33 = (int)v61 - j_unknown_libname_169(0);
    if ( v33 < 0 )
      v33 = 0;
    v69[0] = v33;
    v74[0] = 0;
    v34 = sub_1000D869();
    ++v74[0];
    v74[1] = v34;
    v35 = sub_1000D869();
    v36 = sub_1001E996(v35 + 1, v74, 0, 0, v69);
    if ( v36 == 0 )
      break;
    if ( v36 == -1 )
    {
      if ( *_errno() != 4 )
      {
        sub_100149D8(4, off_10405C58[0], 701, (const char *)0x3C);
        sub_1000D869();
      }
    }
    else
    {
      SockaddrLength = 28;
      v37 = sub_1000D869();
      if ( sub_1001E88E(v37, v79, 1432, 0, &pSockaddr, &SockaddrLength) == -1 )
      {
        sub_100149D8(4, off_10405C58[0], 729, (const char *)0x35);
      }
      else if ( v79[0] == v76[0] && v79[2] == v77 )
      {
        getnameinfo(&pSockaddr, SockaddrLength, Source, 0x401u, nullptr, 0, 2);
        v38 = sub_1001CE4D((int)v15, (int)v80, Source, a4, 1, a6, (int)a7, (int)&dword_1050CBC0, a10);
        if ( v38 == -939519993 )
        {
          sub_100149D8(4, off_10405C58[0], 777, (const char *)0x12);
          goto LABEL_55;
        }
        if ( v38 == 0 )
          break;
      }
    }
  }
  sub_1000D869();
  if ( *a7 == 0 )
  {
    sub_100149D8(4, off_10405C58[0], 800, (const char *)0x39);
    return -939519985;
  }
  if ( (a4 & 2) != 0 || *v15 != 0 )
  {
    v39 = a5;
    v40 = 0;
    v60 = 0;
    v41 = 0;
    if ( *a5 != 0 )
    {
      v42 = (const char **)a5;
      v61 = (const char **)a5;
      do
      {
        v59 = v41;
        if ( v41 < *a7 )
        {
          v43 = (const char **)(a6 + 4 * v41);
          v44 = v43;
          v62 = (char *)&dword_1050CBC0 - a6;
          do
          {
            if ( strcmp(*v42, *v43) == 0 )
            {
              if ( v59 != v41 )
              {
                v45 = v62;
                v46 = *(const char **)((char *)v44 + (_DWORD)v62);
                *(const char **)((char *)v44 + (_DWORD)v62) = *(const char **)((char *)v43 + (_DWORD)v62);
                *(const char **)((char *)v43 + (_DWORD)v45) = v46;
                sub_100029F6(v82, *v44, 1025);
                sub_100029F6((void *)*v44, *v43, 1025);
                sub_100029F6((void *)*v43, v82, 1025);
              }
              ++v41;
              ++v44;
            }
            v42 = v61;
            ++v43;
            ++v59;
          }
          while ( v59 < *a7 );
          v39 = a5;
          v40 = v60;
          v12 = 0;
        }
        v60 = ++v40;
        v42 = (const char **)&v39[v40];
        v61 = v42;
      }
      while ( *v42 != nullptr );
    }
  }
  if ( *a7 > *a8 )
    *a7 = *a8;
  v47 = (unsigned int *)Src;
  v48 = 0;
  if ( *a7 > 0 )
  {
    v49 = Src;
    do
    {
      sub_1001E01E((int)v49, *(char **)(a6 + 4 * v48), *(&dword_1050CBC0 + v48));
      free(*(void **)(a6 + 4 * v48));
      free(*(&dword_1050CBC0 + v48++));
      v49 += 108;
    }
    while ( v48 < *a7 );
    v47 = (unsigned int *)Src;
    v12 = 0;
  }
  v50 = sub_10011321(&v66);
  if ( (v66 & 2) != 0 && (v66 & 1) != 0 && *a7 > 0 )
  {
    for ( j = v47 + 18; v50 > *j; j += 27 )
    {
      if ( ++v12 >= *a7 )
        return 0;
    }
    if ( v12 != 0 )
    {
      memmove(v73, v47, 0x60u);
      v52 = 27 * v12;
      memmove(v47, &v47[v52], 0x60u);
      memmove(&v47[v52], v73, 0x60u);
    }
  }
  return 0;
}
