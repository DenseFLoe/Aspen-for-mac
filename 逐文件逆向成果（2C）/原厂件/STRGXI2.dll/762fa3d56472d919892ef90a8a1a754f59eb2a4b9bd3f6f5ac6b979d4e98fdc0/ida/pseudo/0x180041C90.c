__int64 __fastcall sub_180041C90(__int64 a1, _BYTE *a2, int a3, int a4, char **a5, __int64 a6, _DWORD *a7, __int64 a8)
{
  __int64 v11; // rax
  int v13; // eax
  char **i; // rdi
  _WORD *v15; // rax
  __int64 v16; // rbx
  unsigned __int16 v17; // ax
  char *v18; // rcx
  char *v19; // rdx
  char v20; // al
  unsigned int v21; // r14d
  __int64 v22; // rbx
  _DWORD *v23; // rax
  __int64 v24; // rdi
  int v25; // r8d
  unsigned __int16 v26; // ax
  __int16 v27; // ax
  __int64 v29; // rsi
  int v30; // edi
  const struct sockaddr *v31; // rbx
  int v32; // eax
  int v33; // eax
  struct sockaddr *v34; // rbx
  unsigned __int16 v35; // ax
  int v36; // eax
  int v37; // eax
  __int64 j; // rbx
  struct sockaddr *v39; // rsi
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // ebx
  _DWORD *v46; // rsi
  int v47; // eax
  __int64 v48; // r15
  int v49; // edi
  int v50; // eax
  int v51; // ecx
  int v52; // eax
  int v53; // eax
  int v54; // eax
  int v55; // eax
  int v56; // eax
  char *v57; // rax
  unsigned int v58; // eax
  int v59; // eax
  int v60; // eax
  int v61; // eax
  int namelen; // [rsp+40h] [rbp-C0h] BYREF
  int v63; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v64[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v65; // [rsp+58h] [rbp-A8h]
  __int64 v66; // [rsp+60h] [rbp-A0h]
  _DWORD *v67; // [rsp+68h] [rbp-98h]
  struct sockaddr name; // [rsp+70h] [rbp-90h] BYREF
  int v69; // [rsp+80h] [rbp-80h] BYREF
  __int64 v70; // [rsp+88h] [rbp-78h]
  char buf[4]; // [rsp+290h] [rbp+190h] BYREF
  int v72; // [rsp+294h] [rbp+194h]
  int v73; // [rsp+298h] [rbp+198h]
  char v74[1428]; // [rsp+29Ch] [rbp+19Ch] BYREF
  char v75[8]; // [rsp+830h] [rbp+730h] BYREF
  int v76; // [rsp+838h] [rbp+738h]
  char v77[1428]; // [rsp+83Ch] [rbp+73Ch] BYREF
  char v78[32]; // [rsp+DD0h] [rbp+CD0h] BYREF

  v66 = a6;
  v67 = a7;
  v65 = a8;
  if ( (int)sub_180009610() < 0 )
  {
    v11 = sub_18002A930(6u, 2u, 0x3E8u);
    if ( v11 == -1 )
    {
      sub_180025630(4u, off_180493708[0], 3078, (const char *)0x1A);
      return 3355447311LL;
    }
    sub_180009580(v11);
  }
  namelen = 1;
  v13 = sub_180009610();
  if ( (int)sub_18002AA20(v13, 0xFFFFu, 0x20u, (__int64)&namelen, 4) < 0 )
  {
    sub_180025630(4u, off_180493718, 4950, (const char *)0x3B);
    return 3355447311LL;
  }
  sub_180024E30(&qword_1804F6AB0);
  for ( i = a5; *i != nullptr; ++i )
  {
    v15 = malloc(0xEu);
    v16 = (__int64)v15;
    if ( v15 == nullptr )
    {
      v25 = 3108;
      goto LABEL_40;
    }
    *v15 = 6;
    v17 = sub_18000A140();
    *(_WORD *)(v16 + 12) = (unsigned __int16)sub_18002AC50(v17);
    v18 = *i;
    v19 = (char *)(v78 - *i);
    do
    {
      v20 = *v18++;
      v18[(_QWORD)v19 - 1] = v20;
    }
    while ( v20 != 0 );
    sub_180041360(v78, (_BYTE *)v16);
    sub_180024E40(&qword_1804F6AB0, v16);
  }
  v21 = 0;
  v22 = -1;
  if ( dword_18049358C != 0 )
  {
    sub_180024E30(&qword_1804F6AA8);
    v23 = malloc(0xEu);
    v24 = (__int64)v23;
    if ( v23 == nullptr )
    {
      v25 = 3134;
      goto LABEL_40;
    }
    *(_QWORD *)v23 = 0;
    v23[2] = 0;
    *((_WORD *)v23 + 6) = 0;
    *(_WORD *)v23 = 6;
    v26 = sub_18000A140();
    *(_WORD *)(v24 + 12) = (unsigned __int16)sub_18002AC50(v26);
    *(_DWORD *)(v24 + 2) = 0;
    *(_DWORD *)(v24 + 6) = -1;
    *(_WORD *)(v24 + 10) = -1;
    sub_180024E40(&qword_1804F6AA8, v24);
    if ( sub_180024DA0(qword_1804F6AA8) )
    {
      sub_180025630(4u, off_180493708[0], 3151, (const char *)0x38);
      goto LABEL_41;
    }
    dword_18049358C = 0;
  }
  if ( j__time64(nullptr) < 0 )
    return 3355447311LL;
  v27 = j__time64(nullptr);
  v73 = -1;
  *(_DWORD *)buf = v27 & 0x1FFF;
  v72 = 0;
  memset(v74, 0, 0x58Cu);
  while ( a2[++v22] != 0 )
    ;
  memmove(v74, a2, v22 + 1);
  v29 = qword_1804F6AA8;
  v30 = 0;
  if ( sub_180024DA0(qword_1804F6AA8) )
  {
LABEL_31:
    namelen = 0;
    v37 = sub_180009610();
    if ( (int)sub_18002AA20(v37, 0xFFFFu, 0x20u, (__int64)&namelen, 4) < 0 )
      sub_180025630(4u, off_180493718, 4950, (const char *)0x3B);
    for ( j = qword_1804F6AB0; !sub_180024DA0(j); j = sub_180024DF0(j) )
    {
      v39 = (struct sockaddr *)sub_180024DB0(j);
      v40 = sub_180009610();
      if ( connect(v40, v39, 16) == -1 )
        WSAGetLastError();
      v41 = sub_180009610();
      if ( send(v41, buf, 1432, 0) == 1432 )
        ++v30;
      else
        sub_180025630(4u, off_180493708[0], 3257, (const char *)0x34);
      free(v39);
    }
    if ( v30 != 0 )
    {
      v44 = j__time64(nullptr);
      v45 = v63;
      v46 = v67;
      v47 = a3 + v44;
      v48 = v66;
      v49 = v47;
      while ( 1 )
      {
        while ( 1 )
        {
          v64[1] = 0;
          v50 = j__time64(nullptr);
          v69 = 0;
          v51 = v49 - v50;
          if ( v49 - v50 < 0 )
            v51 = 0;
          v64[0] = v51;
          v52 = sub_180009610();
          ++v69;
          v70 = v52;
          v53 = sub_180009610();
          v54 = sub_18002A9A0(v53 + 1, (__int64)&v69, 0, 0, (__int64)v64);
          if ( v54 != -1 )
            break;
          if ( WSAGetLastError() != 10004 )
          {
            sub_180025630(4u, off_180493708[0], 3289, (const char *)0x3C);
            namelen = 0;
            v61 = sub_180009610();
            if ( (int)sub_18002AA20(v61, 0xFFFFu, 0x20u, (__int64)&namelen, 4) < 0 )
              sub_180025630(4u, off_180493718, 4950, (const char *)0x3B);
            LOBYTE(v21) = *v46 <= 0;
            return v21;
          }
        }
        if ( v54 == 0 )
          break;
        v63 = 16;
        v55 = sub_180009610();
        if ( recv(v55, v75, 1432, 0) == 1432 )
        {
          v63 = 16;
          v56 = sub_180009610();
          if ( getpeername(v56, &name, &v63) == -1 )
            WSAGetLastError();
          v57 = sub_18000EB10((unsigned __int8 *)&name);
          sub_180042530(
            "VLM_broadcast_text() -- recv() returned %d.\n"
            "sender's address is %s.\n"
            "GetFrame sequence no = <%ld>\n"
            "GetFrame client_pid no = <%d>\n"
            "GetFrame.info is\n"
            "%s",
            1432,
            v57,
            *(_DWORD *)v75,
            v76,
            v77);
          if ( *(_DWORD *)v75 == *(_DWORD *)buf && v76 == v73 )
          {
            v58 = (unsigned int)sub_18000EB10((unsigned __int8 *)&name);
            v59 = sub_180042600((_DWORD)a5, (unsigned int)v77, v58, a4, 2, v48, (__int64)v46, v65);
            v45 = v59;
            if ( v59 == -939519993 )
            {
              sub_180025630(4u, off_180493708[0], 3361, (const char *)0x12);
              return 3355447311LL;
            }
            if ( v59 == 0 )
              break;
          }
        }
        else
        {
          sub_180025630(4u, off_180493708[0], 3315, (const char *)0x35);
        }
      }
      namelen = 0;
      v60 = sub_180009610();
      if ( (int)sub_18002AA20(v60, 0xFFFFu, 0x20u, (__int64)&namelen, 4) < 0 )
        sub_180025630(4u, off_180493718, 4950, (const char *)0x3B);
      if ( v45 != -939519985 || (a4 & 1) == 0 )
        return 0;
    }
    else
    {
      namelen = 0;
      v43 = sub_180009610();
      if ( (int)sub_18002AA20(v43, 0xFFFFu, 0x20u, (__int64)&namelen, 4) < 0 )
        sub_180025630(4u, off_180493718, 4950, (const char *)0x3B);
      sub_180025630(4u, off_180493708[0], 3264, (const char *)0x34);
    }
    return 3355447311LL;
  }
  while ( 1 )
  {
    v31 = (const struct sockaddr *)sub_180024DB0(v29);
    v32 = sub_180009610();
    if ( connect(v32, v31, 16) == -1 )
      WSAGetLastError();
    v33 = sub_180009610();
    if ( send(v33, buf, 1432, 0) == 1432 )
    {
      ++v30;
      goto LABEL_30;
    }
    namelen = 14;
    sub_180025630(4u, off_180493708[0], 3207, (const char *)0x34);
    v34 = (struct sockaddr *)malloc(0x10u);
    if ( v34 == nullptr )
      break;
    v34->sa_family = 6;
    v35 = sub_18000A140();
    *(_WORD *)&v34->sa_data[10] = (unsigned __int16)sub_18002AC50(v35);
    namelen = 16;
    v36 = sub_180009610();
    if ( getsockname(v36, v34, &namelen) != 0 )
    {
      sub_180025630(4u, off_180493708[0], 3221, (const char *)0x16);
      free(v34);
      return 3355447311LL;
    }
    sub_180024E40(&qword_1804F6AB0, (__int64)v34);
LABEL_30:
    v29 = sub_180024DF0(v29);
    if ( sub_180024DA0(v29) )
      goto LABEL_31;
  }
  v25 = 3211;
LABEL_40:
  sub_180025630(4u, off_180493708[0], v25, (const char *)0x12);
LABEL_41:
  v42 = sub_180009610();
  sub_1800411A0(v42, 0);
  return 3355447311LL;
}
