__int64 __fastcall sub_180034BC0(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        void *a4,
        void *a5,
        void *a6,
        char *Destination,
        void *a8,
        void *a9,
        void *a10,
        void *a11,
        void *a12)
{
  __int64 v15; // rbx
  __int64 v16; // rcx
  _BYTE *v17; // rax
  __int64 v18; // rcx
  unsigned __int8 *v19; // rax
  __int64 v20; // r8
  int v21; // ecx
  int v22; // edx
  __int64 v24; // rax
  _BYTE *v25; // rbp
  __int64 v26; // rax
  void *v27; // r14
  _BYTE *v28; // rbp
  __int64 v29; // rax
  void *v30; // r14
  _BYTE *v31; // rbp
  __int64 v32; // r14
  void *v33; // rax
  __int64 v34; // rax
  void *v35; // rbp
  _BYTE *v36; // rbx
  __int64 v37; // rax
  void *v38; // rbp
  _BYTE *v39; // rbx
  __int64 v40; // rax
  void *v41; // rbp
  _BYTE *v42; // rbx
  __int64 v43; // rax
  void *v44; // rbp
  _BYTE *v45; // rbx
  __int64 v46; // rax
  void *v47; // rsi
  _BYTE *v48; // rbx
  char *v49; // rbx
  size_t v50; // r8
  int v51; // [rsp+50h] [rbp+18h] BYREF

  v51 = 0;
  if ( a3 != nullptr && *a3 != 0 && a1 != 0 )
  {
    v15 = -1;
    v16 = -1;
    do
      ++v16;
    while ( *(_BYTE *)(a1 + v16) != 0 );
    v17 = &a3[-v16];
    v18 = -1;
    do
      ++v18;
    while ( a3[v18] != 0 );
    v19 = &v17[v18];
    v20 = a1 - (_QWORD)v19;
    do
    {
      v21 = v19[v20];
      v22 = *v19 - v21;
      if ( v22 != 0 )
        break;
      ++v19;
    }
    while ( v21 != 0 );
    if ( v22 != 0 )
    {
      if ( (unsigned int)sub_180008D00() == 1038 )
        sub_180025630(4u, off_180491F50[0], 775, (const char *)0x1FF);
      return 0xFFFFFFFFLL;
    }
    v24 = sub_1800354F0(a3, a1, &v51, 0);
    v25 = (_BYTE *)v24;
    if ( a4 != nullptr )
    {
      if ( v24 == 0 )
        goto LABEL_20;
      memset(a4, 0, 0x1D4Cu);
      sub_18002F740(a4, v25, 7500);
    }
    if ( v25 != nullptr )
      free(v25);
LABEL_20:
    v26 = sub_1800354F0(a3, a1, &v51, 0);
    v27 = a5;
    v28 = (_BYTE *)v26;
    if ( a5 != nullptr )
    {
      if ( v26 == 0 )
        goto LABEL_25;
      memset(a5, 0, 0x1D4Cu);
      sub_18002F740(v27, v28, 7500);
    }
    if ( v28 != nullptr )
      free(v28);
LABEL_25:
    v29 = sub_1800354F0(a3, a1, &v51, 0);
    v30 = a6;
    v31 = (_BYTE *)v29;
    if ( a6 != nullptr )
    {
      if ( v29 == 0 )
        goto LABEL_30;
      memset(a6, 0, 0x1D4Cu);
      sub_18002F740(v30, v31, 7500);
    }
    if ( v31 != nullptr )
      free(v31);
LABEL_30:
    v32 = v51;
    do
      ++v15;
    while ( a3[v15] != 0 );
    v51 = v15;
    v33 = (void *)sub_1800354F0(a3, a1, &v51, 1);
    if ( v33 != nullptr )
      free(v33);
    v34 = sub_1800354F0(a3, a1, &v51, 1);
    v35 = a12;
    v36 = (_BYTE *)v34;
    if ( a12 != nullptr )
    {
      if ( v34 == 0 )
        goto LABEL_39;
      memset(a12, 0, 0x1D4Cu);
      sub_18002F740(v35, v36, 7500);
    }
    if ( v36 != nullptr )
      free(v36);
LABEL_39:
    v37 = sub_1800354F0(a3, a1, &v51, 1);
    v38 = a11;
    v39 = (_BYTE *)v37;
    if ( a11 != nullptr )
    {
      if ( v37 == 0 )
        goto LABEL_44;
      memset(a11, 0, 0x1D4Cu);
      sub_18002F740(v38, v39, 7500);
    }
    if ( v39 != nullptr )
      free(v39);
LABEL_44:
    v40 = sub_1800354F0(a3, a1, &v51, 1);
    v41 = a10;
    v42 = (_BYTE *)v40;
    if ( a10 != nullptr )
    {
      if ( v40 == 0 )
        goto LABEL_49;
      memset(a10, 0, 0x1D4Cu);
      sub_18002F740(v41, v42, 7500);
    }
    if ( v42 != nullptr )
      free(v42);
LABEL_49:
    v43 = sub_1800354F0(a3, a1, &v51, 1);
    v44 = a9;
    v45 = (_BYTE *)v43;
    if ( a9 != nullptr )
    {
      if ( v43 == 0 )
        goto LABEL_54;
      memset(a9, 0, 0x1D4Cu);
      sub_18002F740(v44, v45, 7500);
    }
    if ( v45 != nullptr )
      free(v45);
LABEL_54:
    v46 = sub_1800354F0(a3, a1, &v51, 1);
    v47 = a8;
    v48 = (_BYTE *)v46;
    if ( a8 != nullptr )
    {
      if ( v46 == 0 )
      {
LABEL_59:
        v49 = Destination;
        memset(Destination, 0, 0x1D4Cu);
        v50 = v51 - (int)v32;
        if ( v51 - (int)v32 >= 7500 )
          v50 = 7499;
        strncpy(v49, &a3[v32], v50);
        return 0;
      }
      memset(a8, 0, 0x1D4Cu);
      sub_18002F740(v47, v48, 7500);
    }
    if ( v48 != nullptr )
      free(v48);
    goto LABEL_59;
  }
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(4u, off_180491F50[0], 763, (const char *)0x1FE);
  return -1;
}
