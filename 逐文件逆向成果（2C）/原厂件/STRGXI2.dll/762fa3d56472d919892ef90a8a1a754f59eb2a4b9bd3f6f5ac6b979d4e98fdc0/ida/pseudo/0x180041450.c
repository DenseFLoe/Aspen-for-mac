__int64 __fastcall sub_180041450(__int64 a1, _BYTE *a2, int a3, int a4, char **a5, __int64 a6, _DWORD *a7, __int64 a8)
{
  __int64 v10; // rax
  int v12; // eax
  char **i; // rdi
  _WORD *v14; // rax
  __int64 v15; // rbx
  unsigned __int16 v16; // ax
  char *v17; // rcx
  char *v18; // rdx
  char v19; // al
  unsigned int v20; // r15d
  __int64 v21; // rbx
  _DWORD *v22; // rdi
  int v23; // r8d
  int v24; // eax
  unsigned __int16 v25; // ax
  __int16 v26; // ax
  __int64 v28; // r14
  int v29; // esi
  __int16 *v30; // rdi
  int v31; // ebx
  char *v32; // rax
  int v33; // eax
  struct sockaddr *v34; // rbx
  unsigned __int16 v35; // ax
  int v36; // eax
  int v37; // eax
  __int64 j; // rbx
  void *v39; // rdi
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // ebx
  int v45; // esi
  _DWORD *v46; // r14
  int v47; // eax
  __int64 v48; // r12
  int v49; // edi
  int v50; // eax
  int v51; // ecx
  int v52; // eax
  int v53; // eax
  int v54; // eax
  int v55; // eax
  unsigned int v56; // eax
  int v57; // eax
  int v58; // eax
  int v59; // eax
  int namelen; // [rsp+40h] [rbp-C0h] BYREF
  int v61; // [rsp+48h] [rbp-B8h] BYREF
  int v62; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v63[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v64; // [rsp+60h] [rbp-A0h]
  _DWORD *v65; // [rsp+68h] [rbp-98h]
  __int64 v66; // [rsp+70h] [rbp-90h]
  unsigned __int8 v67[24]; // [rsp+78h] [rbp-88h] BYREF
  int v68; // [rsp+90h] [rbp-70h] BYREF
  __int64 v69; // [rsp+98h] [rbp-68h]
  _DWORD v70[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v71; // [rsp+2A8h] [rbp+1A8h]
  _BYTE v72[1428]; // [rsp+2ACh] [rbp+1ACh] BYREF
  _DWORD v73[3]; // [rsp+840h] [rbp+740h] BYREF
  char v74; // [rsp+84Ch] [rbp+74Ch] BYREF
  char v75[32]; // [rsp+DE0h] [rbp+CE0h] BYREF

  v61 = a4;
  v64 = a6;
  v65 = a7;
  v66 = a8;
  if ( (int)sub_180009610() < 0 )
  {
    v10 = sub_18002A930(6u, 2u, 0x3E8u);
    if ( v10 == -1 )
    {
      sub_180025630(4u, off_180493700[0], 2744, (const char *)0x1A);
      return 3355447311LL;
    }
    sub_180009580(v10);
  }
  namelen = 1;
  v12 = sub_180009610();
  if ( (int)sub_18002AA20(v12, 0xFFFFu, 0x20u, (__int64)&namelen, 4) < 0 )
  {
    sub_180025630(4u, off_180493718, 4950, (const char *)0x3B);
    return 3355447311LL;
  }
  sub_180024E30(&qword_1804F6AA0);
  for ( i = a5; *i != nullptr; ++i )
  {
    v14 = malloc(0xEu);
    v15 = (__int64)v14;
    if ( v14 == nullptr )
    {
      sub_180025630(4u, off_180493700[0], 2774, (const char *)0x12);
      v24 = sub_180009610();
      sub_1800411A0(v24, 0);
      return 3355447311LL;
    }
    *v14 = 6;
    v16 = sub_18000A140();
    *(_WORD *)(v15 + 12) = (unsigned __int16)sub_18002AC50(v16);
    v17 = *i;
    v18 = (char *)(v75 - *i);
    do
    {
      v19 = *v17++;
      v17[(_QWORD)v18 - 1] = v19;
    }
    while ( v19 != 0 );
    sub_180041360(v75, (_BYTE *)v15);
    sub_180024E40(&qword_1804F6AA0, v15);
  }
  v20 = 0;
  v21 = -1;
  if ( dword_180493854 != 0 )
  {
    sub_180024E30(&qword_1804F6908);
    v22 = malloc(0xEu);
    if ( v22 == nullptr )
    {
      v23 = 2800;
      goto LABEL_36;
    }
    *(_QWORD *)v22 = 0;
    v22[2] = 0;
    *((_WORD *)v22 + 6) = 0;
    *(_WORD *)v22 = 6;
    v25 = sub_18000A140();
    *((_WORD *)v22 + 6) = (unsigned __int16)sub_18002AC50(v25);
    *(_DWORD *)((char *)v22 + 2) = 0;
    *(_DWORD *)((char *)v22 + 6) = -1;
    *((_WORD *)v22 + 5) = -1;
    sub_180024E40(&qword_1804F6908, (__int64)v22);
    if ( sub_180024DA0(qword_1804F6908) )
    {
      sub_180025630(4u, off_180493700[0], 2815, (const char *)0x38);
      goto LABEL_37;
    }
    dword_180493854 = 0;
  }
  if ( j__time64(nullptr) < 0 )
    return 3355447311LL;
  v26 = j__time64(nullptr);
  v71 = -1;
  v70[0] = v26 & 0x1FFF;
  v70[1] = 0;
  memset(v72, 0, 0x58Cu);
  while ( a2[++v21] != 0 )
    ;
  memmove(v72, a2, v21 + 1);
  v28 = qword_1804F6908;
  v29 = 0;
  if ( sub_180024DA0(qword_1804F6908) )
  {
LABEL_29:
    namelen = 0;
    v37 = sub_180009610();
    if ( (int)sub_18002AA20(v37, 0xFFFFu, 0x20u, (__int64)&namelen, 4) < 0 )
      sub_180025630(4u, off_180493718, 4950, (const char *)0x3B);
    for ( j = qword_1804F6AA0; !sub_180024DA0(j); j = sub_180024DF0(j) )
    {
      v39 = (void *)sub_180024DB0(j);
      v40 = sub_180009610();
      if ( (unsigned int)sub_18002AB00(v40, (__int64)v70, 0x598u, 0, (__int64)v39, 16) == 1432 )
        ++v29;
      else
        sub_180025630(4u, off_180493700[0], 2917, (const char *)0x34);
      free(v39);
    }
    if ( v29 != 0 )
    {
      v43 = j__time64(nullptr);
      v44 = v62;
      v45 = v61;
      v46 = v65;
      v47 = a3 + v43;
      v48 = v64;
      v49 = v47;
      while ( 1 )
      {
        while ( 1 )
        {
          v63[1] = 0;
          v50 = j__time64(nullptr);
          v68 = 0;
          v51 = v49 - v50;
          if ( v49 - v50 < 0 )
            v51 = 0;
          v63[0] = v51;
          v52 = sub_180009610();
          ++v68;
          v69 = v52;
          v53 = sub_180009610();
          v54 = sub_18002A9A0(v53 + 1, (__int64)&v68, 0, 0, (__int64)v63);
          if ( v54 != -1 )
            break;
          if ( WSAGetLastError() != 10004 )
          {
            sub_180025630(4u, off_180493700[0], 2947, (const char *)0x3C);
            v61 = 0;
            v59 = sub_180009610();
            if ( (int)sub_18002AA20(v59, 0xFFFFu, 0x20u, (__int64)&v61, 4) < 0 )
              sub_180025630(4u, off_180493718, 4950, (const char *)0x3B);
            LOBYTE(v20) = *v46 <= 0;
            return v20;
          }
        }
        if ( v54 == 0 )
          break;
        v62 = 14;
        v55 = sub_180009610();
        if ( (unsigned int)sub_18002AB80(v55, (__int64)v73, 0x598u, 0, (__int64)v67, (__int64)&v62) == -1 )
        {
          sub_180025630(4u, off_180493700[0], 2972, (const char *)0x35);
        }
        else if ( v73[0] == v70[0] && v73[2] == v71 )
        {
          v56 = (unsigned int)sub_18000EB10(v67);
          v57 = sub_180042600((_DWORD)a5, (unsigned int)&v74, v56, v45, 2, v48, (__int64)v46, v66);
          v44 = v57;
          if ( v57 == -939519993 )
          {
            sub_180025630(4u, off_180493700[0], 3009, (const char *)0x12);
            return 3355447311LL;
          }
          if ( v57 == 0 )
            break;
        }
      }
      v61 = 0;
      v58 = sub_180009610();
      if ( (int)sub_18002AA20(v58, 0xFFFFu, 0x20u, (__int64)&v61, 4) < 0 )
        sub_180025630(4u, off_180493718, 4950, (const char *)0x3B);
      if ( v44 != -939519985 || (v45 & 1) == 0 )
        return 0;
    }
    else
    {
      namelen = 0;
      v42 = sub_180009610();
      if ( (int)sub_18002AA20(v42, 0xFFFFu, 0x20u, (__int64)&namelen, 4) < 0 )
        sub_180025630(4u, off_180493718, 4950, (const char *)0x3B);
      sub_180025630(4u, off_180493700[0], 2924, (const char *)0x34);
    }
    return 3355447311LL;
  }
  while ( 1 )
  {
    v30 = (__int16 *)sub_180024DB0(v28);
    v31 = (unsigned __int16)v30[6];
    v32 = sub_18000EB10((unsigned __int8 *)v30);
    sub_180042530("Will broadcast\nsa_family=%d\n%s\nsa_socket=%d", *v30, v32, v31);
    v33 = sub_180009610();
    if ( (unsigned int)sub_18002AB00(v33, (__int64)v70, 0x598u, 0, (__int64)v30, 16) == 1432 )
    {
      ++v29;
      goto LABEL_28;
    }
    namelen = 14;
    sub_180025630(4u, off_180493700[0], 2876, (const char *)0x34);
    v34 = (struct sockaddr *)malloc(0x10u);
    if ( v34 == nullptr )
      break;
    v34->sa_family = 6;
    v35 = sub_18000A140();
    *(_WORD *)&v34->sa_data[10] = (unsigned __int16)sub_18002AC50(v35);
    v36 = sub_180009610();
    if ( getsockname(v36, v34, &namelen) != 0 )
    {
      sub_180025630(4u, off_180493700[0], 2889, (const char *)0x16);
      free(v34);
      return 3355447311LL;
    }
    sub_180024E40(&qword_1804F6AA0, (__int64)v34);
LABEL_28:
    v28 = sub_180024DF0(v28);
    if ( sub_180024DA0(v28) )
      goto LABEL_29;
  }
  v23 = 2880;
LABEL_36:
  sub_180025630(4u, off_180493700[0], v23, (const char *)0x12);
LABEL_37:
  v41 = sub_180009610();
  sub_1800411A0(v41, 0);
  return 3355447311LL;
}
