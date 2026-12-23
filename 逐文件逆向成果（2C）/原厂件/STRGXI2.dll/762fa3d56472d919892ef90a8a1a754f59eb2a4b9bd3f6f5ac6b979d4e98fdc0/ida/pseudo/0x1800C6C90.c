__int64 __fastcall sub_1800C6C90(
        __int64 a1,
        const char *a2,
        const char *a3,
        const char *a4,
        const char *a5,
        char *String,
        char *a7)
{
  char *v7; // r12
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // r13
  __int64 v13; // rax
  int v14; // eax
  int v15; // edi
  unsigned int v16; // eax
  char *v17; // rax
  char *v18; // rdi
  int v19; // r8d
  __int64 v20; // rax
  char *v21; // rbx
  int v22; // r8d
  char *v24; // rcx
  char v25; // al
  int v26; // ebx
  BOOL v27; // r15d
  char *v28; // rax
  char *v29; // rdi
  __int64 v30; // rax
  char *v31; // rcx
  char v32; // al
  bool v33; // zf
  int v34; // ebx
  int v35; // edi
  char *v36; // rcx
  __int64 v37; // rdx
  char v38; // al
  int i; // r14d
  char *v40; // rax
  char *v41; // rbx
  char *v42; // r9
  char *v43; // rcx
  __int64 v44; // rdi
  BOOL v45; // eax
  __int64 v46; // rdx
  int v47; // r15d
  BOOL v48; // r12d
  int v49; // r8d
  __int64 v50; // rax
  char *v51; // rcx
  __int64 v52; // rdx
  char v53; // al
  char *v54; // rcx
  __int64 v55; // rdx
  char v56; // al
  char *v57; // rax
  char *v58; // rdi
  __int64 v59; // rax
  char *v60; // rbx
  char *v61; // rcx
  signed __int64 v62; // r12
  char v63; // al
  char *v64; // [rsp+20h] [rbp-E0h]
  int v65; // [rsp+30h] [rbp-D0h]
  int v66; // [rsp+34h] [rbp-CCh]
  BOOL v68; // [rsp+44h] [rbp-BCh]
  int v69; // [rsp+48h] [rbp-B8h]
  unsigned int v70; // [rsp+4Ch] [rbp-B4h] BYREF
  int v71; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v72; // [rsp+58h] [rbp-A8h]
  __int64 v73; // [rsp+60h] [rbp-A0h]
  char *v74; // [rsp+68h] [rbp-98h]
  char Buffer[16]; // [rsp+70h] [rbp-90h] BYREF
  char v76[16]; // [rsp+80h] [rbp-80h] BYREF
  char v77[15]; // [rsp+90h] [rbp-70h] BYREF
  char v78; // [rsp+9Fh] [rbp-61h] BYREF
  _BYTE v79[7504]; // [rsp+A0h] [rbp-60h] BYREF

  v7 = a7;
  v74 = a7;
  LODWORD(v73) = 0;
  LODWORD(v10) = 0;
  v65 = 0;
  LOBYTE(v11) = sub_1800B8CE0(a1);
  v12 = -1;
  v66 = v11;
  v13 = -1;
  do
    ++v13;
  while ( a2[v13] != 0 );
  v72 = (unsigned int)(v13 + 26);
  memset(v79, 0, 0x1D4Cu);
  v14 = sub_1800640C0(a2, a3, 1, (int *)&v70);
  v15 = v14;
  if ( (unsigned int)(v14 - 2) > 1 )
  {
    v16 = sub_1800BBAF0(v14);
    sub_180025630(4u, off_1804A6808[0], 2409, (const char *)v16);
    v64 = sub_1800BB9B0(v15, a5);
    v17 = sub_180035770(asc_1804A66F4, 3, (__int64)a2, (__int64)aError_138);
    v18 = v17;
    if ( v17 == nullptr )
    {
      v19 = 2415;
LABEL_93:
      sub_180025630(4u, off_1804A6808[0], v19, (const char *)0x26, v64);
      return 4294960295LL;
    }
    if ( v66 == 1 )
      v20 = sub_1800CB9E0(v17);
    else
      v20 = sub_180035A00((__int64)v17);
    v21 = (char *)v20;
    free(v18);
    if ( v21 == nullptr )
    {
      v22 = 2423;
      goto LABEL_11;
    }
    v24 = v21;
    do
    {
      v25 = *v24++;
      v24[a7 - v21 - 1] = v25;
    }
    while ( v25 != 0 );
    goto LABEL_14;
  }
  v69 = atoi(String);
  v26 = atoi(a4);
  v27 = v69 != -1;
  if ( v15 == 3 )
  {
    if ( (int)sub_180062810(v70, &v71) < 0 )
    {
      v64 = aInternalError_36;
      v28 = sub_180035770(asc_1804A6714, 3, (__int64)a2, (__int64)aError_139);
      v29 = v28;
      if ( v28 == nullptr )
      {
        v19 = 2449;
        goto LABEL_93;
      }
      if ( v66 == 1 )
        v30 = sub_1800CB9E0(v28);
      else
        v30 = sub_180035A00((__int64)v28);
      v21 = (char *)v30;
      free(v29);
      if ( v21 == nullptr )
      {
        v22 = 2457;
        goto LABEL_11;
      }
      v31 = v21;
      do
      {
        v32 = *v31++;
        v31[a7 - v21 - 1] = v32;
      }
      while ( v32 != 0 );
LABEL_14:
      free(v21);
      return 2;
    }
    if ( v71 == -1 )
      sprintf(Buffer, "%s", aInfinite_1);
    else
      sprintf(Buffer, "%lu", v71);
    do
      v33 = Buffer[++v12] == 0;
    while ( !v33 );
    v34 = v12 + 1;
    if ( v69 != -1 )
    {
      if ( v34 > v69 )
      {
        v35 = 1;
LABEL_39:
        i = 0;
        goto LABEL_40;
      }
      v36 = &v78;
      do
        v33 = *++v36 == 0;
      while ( !v33 );
      v37 = 0;
      do
      {
        v38 = Buffer[v37++];
        v36[v37 - 1] = v38;
      }
      while ( v38 != 0 );
    }
    v35 = 0;
    goto LABEL_39;
  }
  v44 = sub_180062850();
  for ( i = 0; !sub_180024DA0(v44); v44 = sub_180024DF0(v44) )
  {
    if ( i >= v26 )
      break;
    ++i;
  }
  if ( sub_180024DA0(v44) )
  {
    sub_1800629A0();
    return sub_1800B8D00((__int64)a2, (__int64)aNoFeatureForIn_10, a7, v66);
  }
  v45 = sub_180024DA0(v44);
  v34 = v73;
  if ( v45 )
    goto LABEL_74;
  v47 = v72;
  v48 = v69 != -1;
  do
  {
    v49 = *(_DWORD *)(sub_180024DB0(v44) + 4);
    if ( v49 == -1 )
      sprintf(Buffer, "%s", aInfinite_2);
    else
      sprintf(Buffer, "%lu", v49);
    v50 = -1;
    do
      ++v50;
    while ( Buffer[v50] != 0 );
    v34 += v50 + 1;
    if ( v47 + v34 > 7500 )
      break;
    if ( !v48 )
      goto LABEL_70;
    if ( v34 <= v69 )
    {
      v51 = &v78;
      do
        v33 = *++v51 == 0;
      while ( !v33 );
      v52 = 0;
      do
      {
        v53 = Buffer[v52++];
        v51[v52 - 1] = v53;
      }
      while ( v53 != 0 );
      v54 = &v78;
      do
        v33 = *++v54 == 0;
      while ( !v33 );
      v55 = 0;
      do
      {
        v56 = asc_1804A6770[v55++];
        v54[v55 - 1] = v56;
      }
      while ( v56 != 0 );
      v47 = v72;
LABEL_70:
      if ( v65 == 0 )
        ++i;
      goto LABEL_72;
    }
    v65 = 1;
    v10 = -1;
    v48 = false;
    do
      ++v10;
    while ( v79[v10] != 0 );
LABEL_72:
    v44 = sub_180024DF0(v44);
  }
  while ( !sub_180024DA0(v44) );
  v68 = v48;
  v7 = v74;
  v27 = v68;
LABEL_74:
  if ( v27 )
  {
    if ( (unsigned __int64)(v34 - 1) >= 0x1D4C )
      _report_rangecheckfailure(v34 - 1, v46);
    v35 = v65;
    v79[v34 - 1] = 0;
LABEL_77:
    sub_1800629A0();
  }
  else
  {
    v35 = v65;
    if ( v65 == 0 )
      goto LABEL_77;
    if ( (unsigned __int64)((int)v10 - 1) >= 0x1D4C )
      _report_rangecheckfailure((int)v10 - 1, v46);
    v79[(int)v10 - 1] = 0;
    sub_1800629A0();
  }
LABEL_40:
  sprintf(v77, "%d", i);
  sprintf(v76, "%ld", v34);
  v64 = v77;
  v40 = sub_180035770(asc_1804A677C, 3, (__int64)v79, (__int64)v76);
  v41 = v40;
  if ( v40 == nullptr )
  {
LABEL_92:
    v19 = 2562;
    goto LABEL_93;
  }
  v64 = v40;
  if ( v35 != 0 )
  {
    v42 = aBufferTooSmall;
    v43 = asc_1804A67A4;
  }
  else
  {
    v42 = aResponse_19;
    v43 = asc_1804A678C;
  }
  v57 = sub_180035770(v43, 3, (__int64)a2, (__int64)v42);
  v58 = v57;
  if ( v57 == nullptr )
  {
    free(v41);
    goto LABEL_92;
  }
  if ( v66 == 1 )
    v59 = sub_1800CB9E0(v57);
  else
    v59 = sub_180035A00((__int64)v57);
  v60 = (char *)v59;
  free(v58);
  if ( v60 != nullptr )
  {
    v61 = v60;
    v62 = v7 - v60;
    do
    {
      v63 = *v61++;
      v61[v62 - 1] = v63;
    }
    while ( v63 != 0 );
    free(v60);
    return 0;
  }
  else
  {
    v22 = 2570;
LABEL_11:
    sub_180025630(4u, off_1804A6808[0], v22, (const char *)0x63, v64);
    return 4294960294LL;
  }
}
