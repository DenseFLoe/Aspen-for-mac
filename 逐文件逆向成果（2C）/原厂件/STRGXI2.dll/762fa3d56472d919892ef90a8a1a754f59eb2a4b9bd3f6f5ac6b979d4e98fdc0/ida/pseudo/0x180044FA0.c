__int64 __fastcall sub_180044FA0(
        char *a1,
        __int64 a2,
        char *a3,
        char *a4,
        int *a5,
        char *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int *a10,
        int *a11,
        __int64 a12,
        int *a13)
{
  int v15; // edi
  int v16; // ebx
  int v17; // r11d
  int v18; // r10d
  char *v19; // r9
  char *v20; // r8
  char *v21; // rdx
  char *v22; // rcx
  char *v23; // rax
  _BYTE *v24; // rdi
  char *v25; // rsi
  void *v26; // r13
  unsigned __int64 v27; // rax
  char *v28; // rbx
  unsigned int v29; // ecx
  int v30; // eax
  int *v31; // rbp
  char *v32; // r12
  unsigned int v33; // edi
  int v34; // ecx
  __int64 v35; // rcx
  int v36; // eax
  int v37; // eax
  int v38; // eax
  __int64 v39; // [rsp+90h] [rbp-128h] BYREF
  __int64 v40; // [rsp+98h] [rbp-120h] BYREF
  char *v41; // [rsp+A0h] [rbp-118h]
  __int64 v42; // [rsp+A8h] [rbp-110h]
  int v43[2]; // [rsp+B0h] [rbp-108h]
  __int64 v44; // [rsp+B8h] [rbp-100h]
  char *Source; // [rsp+C0h] [rbp-F8h]
  __int64 v46; // [rsp+C8h] [rbp-F0h]
  __int64 v47; // [rsp+D0h] [rbp-E8h]
  int v48[2]; // [rsp+D8h] [rbp-E0h]
  char v49[128]; // [rsp+E0h] [rbp-D8h] BYREF

  v46 = a7;
  v42 = a8;
  *(_QWORD *)v48 = a1;
  v44 = a9;
  v41 = a4;
  Source = a3;
  *(_QWORD *)v43 = a2;
  v47 = a12;
  LODWORD(v40) = 1;
  v39 = 0x100000000LL;
  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  if ( a13 != nullptr )
    v15 = *a13;
  else
    v15 = 0;
  if ( a11 != nullptr )
    v16 = *a11;
  else
    v16 = 0;
  if ( a10 != nullptr )
    v17 = *a10;
  else
    v17 = 0;
  if ( a5 != nullptr )
    v18 = *a5;
  else
    v18 = 0;
  v19 = a6;
  if ( a6 == nullptr )
    v19 = aNull_31;
  v20 = v41;
  if ( v41 == nullptr )
    v20 = aNull_32;
  v21 = Source;
  if ( Source == nullptr )
    v21 = aNull_33;
  v22 = *(char **)v43;
  if ( *(_QWORD *)v43 == 0 )
    v22 = aNull_34;
  v23 = a1;
  if ( a1 == nullptr )
    v23 = aNull_35;
  sub_180025630(2u, off_180493AD8[0], 752, aSSSSPSPPPPPP, v23, v22, v21, v20, v18, v19, v46, v42, v44, v17, v16, v15);
  if ( a13 != nullptr )
    LODWORD(v39) = *a13;
  v24 = &unk_1804FA58E;
  v25 = (char *)&unk_1804FA58F;
  if ( v47 != 0 )
    v24 = (_BYTE *)v47;
  if ( a6 != nullptr )
    v25 = a6;
  v26 = &unk_1804FA59C;
  if ( *(_QWORD *)v48 != 0 )
    LODWORD(v26) = v48[0];
  if ( v24 != nullptr && *v24 != 0 )
  {
    v27 = -1;
    do
      ++v27;
    while ( v24[v27] != 0 );
    if ( v27 > 0x19 )
      goto LABEL_68;
  }
  v28 = (char *)sub_180045A70();
  if ( v28 == nullptr )
  {
    v29 = 0xC8001007;
LABEL_69:
    v33 = sub_180026340(v29, 0);
    goto LABEL_70;
  }
  if ( a10 == nullptr )
  {
    if ( a11 == nullptr )
    {
      v30 = 0;
      goto LABEL_45;
    }
LABEL_68:
    v29 = 11;
    goto LABEL_69;
  }
  if ( a11 == nullptr )
    goto LABEL_68;
  v30 = HIDWORD(v39);
  LODWORD(v39) = 0;
LABEL_45:
  v31 = (int *)v42;
  v32 = Source;
  v33 = sub_180052880(
          (int)v26,
          v43[0],
          (int)Source,
          (int)v41,
          (__int64)a5,
          v25,
          v46,
          v42,
          v44,
          0,
          (__int64)&v40,
          v30,
          (__int64)a10,
          (__int64)a11,
          (__int64)v24,
          (__int64)&v39,
          0);
  if ( v33 != 0 )
  {
LABEL_55:
    free(v28);
    goto LABEL_70;
  }
  v34 = *v31;
  v33 = 128;
  *(_DWORD *)v28 = *v31;
  if ( (unsigned int)sub_1800347D0(v34, v49, 128) == 0 )
  {
    v36 = sub_180009D60(v49);
    v35 = *(unsigned int *)v28;
    if ( v36 != 0 )
      goto LABEL_48;
    v37 = sub_180033C30(v35);
    *((_DWORD *)v28 + 33) = v37;
    if ( v37 > 0 )
    {
      strncpy(v28 + 4, v32, 0x40u);
      strncpy(v28 + 68, v41, 0x40u);
      if ( *((_DWORD *)v28 + 33) == -1 )
        *((_DWORD *)v28 + 34) = 0;
      if ( (unsigned int)sub_180045B20(v28) == 0 )
      {
        sub_180025630(4u, off_180493AD8[0], 869, (const char *)0x5F);
        sub_180057440(*(unsigned int *)v28, a5, v25, 0);
        v33 = 12;
        goto LABEL_55;
      }
      if ( *((_DWORD *)v28 + 34) != 1 || (unsigned int)sub_180045F70(*(unsigned int *)v28) != 0 )
      {
        v38 = v39;
        if ( a13 != nullptr && *a13 == 1 && (_DWORD)v39 == 128 )
        {
          if ( (unsigned int)sub_180057440((unsigned int)*v31, a5, v25, 0) != 0 )
          {
            sub_180025630(4u, off_180493AD8[0], 899, (const char *)0x5F);
            v33 = 12;
            goto LABEL_70;
          }
          v38 = v39;
        }
        else
        {
          v33 = 0;
        }
        if ( a13 != nullptr )
          *a13 = v38;
        goto LABEL_70;
      }
      sub_180025630(4u, off_180493AD8[0], 881, (const char *)0x5F);
      sub_180057440(*(unsigned int *)v28, a5, v25, 0);
      sub_180045BC0(*(unsigned int *)v28);
      v33 = 12;
      free(v28);
LABEL_70:
      sub_180025580(1);
      return v33;
    }
  }
  v35 = *(unsigned int *)v28;
LABEL_48:
  sub_180057440(v35, a5, v25, 0);
  free(v28);
  v33 = 1;
  goto LABEL_70;
}
