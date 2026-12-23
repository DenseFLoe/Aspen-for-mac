__int64 __fastcall sub_180077820(__int64 a1, __int64 a2, _BYTE *a3, char *a4, int a5, int a6, int a7, unsigned int a8)
{
  __int64 v8; // rsi
  int v11; // r14d
  int v13; // r10d
  FILE *v14; // rax
  __int64 v15; // rcx
  char v16; // al
  __int64 v17; // rax
  bool v18; // zf
  void *v19; // rdi
  char *v20; // rcx
  _OWORD *v21; // rdx
  __int64 i; // rax
  __int128 v23; // xmm0
  int v24; // edi
  char *v25; // rdx
  char *v26; // rcx
  __int64 v27; // rax
  char v28; // al
  int v29; // eax
  char *v30; // rax
  char *v31; // rdx
  signed __int64 v32; // rbx
  char v33; // cl
  int v34; // eax
  char *v35; // rdx
  signed __int64 v36; // rbx
  char v37; // cl
  char *v38; // rax
  int v39; // ecx
  int v40; // edx
  __int64 v41; // rax
  char v42; // al
  int v43; // [rsp+50h] [rbp-B0h] BYREF
  char Buffer[4]; // [rsp+54h] [rbp-ACh] BYREF
  char v45[8]; // [rsp+58h] [rbp-A8h] BYREF
  void *Src; // [rsp+60h] [rbp-A0h] BYREF
  void *Block; // [rsp+68h] [rbp-98h] BYREF
  __int64 v48; // [rsp+70h] [rbp-90h] BYREF
  __int64 v49; // [rsp+78h] [rbp-88h] BYREF
  __int64 v50; // [rsp+80h] [rbp-80h] BYREF
  __int64 v51; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v52[1504]; // [rsp+90h] [rbp-70h] BYREF
  char v53[4336]; // [rsp+670h] [rbp+570h] BYREF
  _DWORD v54[2]; // [rsp+1760h] [rbp+1660h] BYREF
  char v55[24]; // [rsp+1768h] [rbp+1668h] BYREF
  char Source[80]; // [rsp+1780h] [rbp+1680h] BYREF
  char v57[1040]; // [rsp+17D0h] [rbp+16D0h] BYREF
  char v58[1040]; // [rsp+1BE0h] [rbp+1AE0h] BYREF
  char v59[7504]; // [rsp+1FF0h] [rbp+1EF0h] BYREF
  _BYTE v60[1504]; // [rsp+3D40h] [rbp+3C40h] BYREF
  char v61[7504]; // [rsp+4320h] [rbp+4220h] BYREF
  _BYTE v62[7504]; // [rsp+6070h] [rbp+5F70h] BYREF
  char v63[7504]; // [rsp+7DC0h] [rbp+7CC0h] BYREF

  v8 = 0;
  v11 = 0;
  v49 = 0;
  v48 = 0;
  memset(v60, 0, 0x5DFu);
  memset(v61, 0, 0x1D4Du);
  if ( (unsigned int)sub_180034910((__int64)asc_18049DAD8, 2, a3, v59, v60) != 0 )
  {
    sub_180025630(4u, off_18049DF00[0], 686, (const char *)0xA);
    strcpy(a4, "Split failed");
    return 1;
  }
  v13 = sub_180069CB0();
  v43 = v13;
  if ( v13 == -1 )
  {
    if ( (unsigned int)sub_1800AA190(&v43) != 0 )
    {
      v14 = (FILE *)sub_180374DA8();
      sub_18001D3F0(v14 + 1, aCodeGeneratorL);
      strcpy(a4, "fail");
      return 1;
    }
    v13 = v43;
    v11 = 1;
  }
  v15 = 0;
  do
  {
    v16 = v59[v15++];
    v61[v15 + 7503] = v16;
  }
  while ( v16 != 0 );
  v17 = -1;
  do
    v18 = v59[++v17] == 0;
  while ( !v18 );
  if ( (unsigned int)sub_1800CFC80(v13, (unsigned int)v62, 0, (int)v17 + 1, (__int64)&Src) != 0 )
  {
    if ( v11 == 1 )
      sub_1800AA230(&v43);
    strcpy(a4, "fail");
    return 1;
  }
  v19 = Src;
  v20 = v53;
  v21 = Src;
  if ( (((unsigned __int8)v53 | (unsigned __int8)Src) & 0xF) != 0 )
  {
    memmove(v53, Src, 0x10E8u);
  }
  else
  {
    for ( i = 33; i != 0; --i )
    {
      v23 = *v21;
      v20 += 128;
      v21 += 8;
      *((_OWORD *)v20 - 8) = v23;
      *((_OWORD *)v20 - 7) = *(v21 - 7);
      *((_OWORD *)v20 - 6) = *(v21 - 6);
      *((_OWORD *)v20 - 5) = *(v21 - 5);
      *((_OWORD *)v20 - 4) = *(v21 - 4);
      *((_OWORD *)v20 - 3) = *(v21 - 3);
      *((_OWORD *)v20 - 2) = *(v21 - 2);
      *((_OWORD *)v20 - 1) = *(v21 - 1);
    }
    *(_OWORD *)v20 = *v21;
    *((_OWORD *)v20 + 1) = v21[1];
    *((_OWORD *)v20 + 2) = v21[2];
    *((_OWORD *)v20 + 3) = v21[3];
    *((_OWORD *)v20 + 4) = v21[4];
    *((_OWORD *)v20 + 5) = v21[5];
    *((_QWORD *)v20 + 12) = *((_QWORD *)v21 + 12);
  }
  free(v19);
  Src = v53;
  v24 = sub_18000A760();
  sub_18000DD80((__int64)v52, (__int64)v60);
  if ( (unsigned int)sub_1800108C0(
                       v52,
                       0,
                       (char *)Src + 756,
                       *((_DWORD *)Src + 188),
                       (_DWORD *)&v51 + 1,
                       (int *)&v50,
                       (__int64)&v50 + 4,
                       (__int64)&v51,
                       v24) != 0 )
  {
    if ( v11 == 1 )
      sub_1800AA230(&v43);
    strcpy(a4, "client not authorized");
    return 1;
  }
  sub_18001CE70(*((_DWORD *)Src + 2), (__int64)Src + 12, Source, 71);
  v26 = (char *)Src + 212;
  v27 = -1;
  do
    ++v27;
  while ( v26[v27] != 0 );
  if ( v27 != 0 )
  {
    v25 = (char *)(v55 - v26);
    do
    {
      v28 = *v26++;
      v26[(_QWORD)v25 - 1] = v28;
    }
    while ( v28 != 0 );
  }
  else
  {
    strcpy(v55, "0.0.0");
  }
  v29 = sub_1800793E0(v59, v25);
  if ( v29 != 0 )
  {
    v30 = sub_180035770(asc_18049DADC, 4, (__int64)Src + 12, (__int64)Src + 212);
    if ( v30 == nullptr )
    {
LABEL_35:
      if ( v11 == 1 )
        sub_1800AA230(&v43);
      return 1;
    }
    v31 = v30;
    v32 = a4 - v30;
    do
    {
      v33 = *v31++;
      v31[v32 - 1] = v33;
    }
    while ( v33 != 0 );
LABEL_34:
    free(v30);
    goto LABEL_35;
  }
  v34 = sub_18004C420(Source, v55, v59, a7, v61);
  if ( v34 != 0 )
  {
    if ( v34 == 9003 )
    {
      if ( a7 == 0 )
      {
        v30 = sub_180035770(asc_18049DB6C, 4, (__int64)Src + 12, (__int64)Src + 212);
        if ( v30 == nullptr )
          goto LABEL_35;
        v35 = v30;
        v36 = a4 - v30;
        do
        {
          v37 = *v35++;
          v35[v36 - 1] = v37;
        }
        while ( v37 != 0 );
        goto LABEL_34;
      }
      if ( a7 == 1 )
      {
        v38 = v59;
        do
        {
          v39 = (unsigned __int8)v38[9008];
          v40 = (unsigned __int8)*v38 - v39;
          if ( v40 != 0 )
            break;
          ++v38;
        }
        while ( v39 != 0 );
        if ( v40 != 0 )
        {
          v41 = -1;
          do
            v18 = v61[++v41] == 0;
          while ( !v18 );
          sub_1800CFC80(v43, (unsigned int)v61, 0, v41 + 1, (__int64)&Block);
          snprintf(Buffer, 3u, "%d", *((_DWORD *)Src + 184));
          Buffer[3] = 0;
          snprintf(v45, 3u, "%d", *((_DWORD *)Src + 185));
          v45[3] = 0;
          snprintf((char *const)v54, 5u, "%d", *((_DWORD *)Src + 186) - 1900);
          BYTE1(v54[1]) = 0;
          sub_1800AC180(Buffer, v45, v54, &v48);
          *(_DWORD *)Buffer = 0;
          *(_DWORD *)v45 = 0;
          v54[0] = 0;
          LOWORD(v54[1]) = 0;
          snprintf(Buffer, 3u, "%d", *((_DWORD *)Block + 184));
          Buffer[3] = 0;
          snprintf(v45, 3u, "%d", *((_DWORD *)Block + 185));
          v45[3] = 0;
          snprintf((char *const)v54, 5u, "%d", *((_DWORD *)Block + 186) - 1900);
          BYTE1(v54[1]) = 0;
          if ( Block != nullptr )
          {
            free(Block);
            Block = nullptr;
          }
          sub_1800AC180(Buffer, v45, v54, &v49);
          if ( v48 > v49 )
          {
            sub_180063830(a8);
            if ( (unsigned int)sub_180072770(a8) == 0 )
              sub_18005D480(a8);
            sub_18004CA80(v58, v57);
            sub_18004B540(Source, (__int64)v55, (__int64)v58, (__int64)v57, 1);
            v34 = sub_18004C420(Source, v55, v59, 1, v61);
            goto LABEL_58;
          }
        }
        strcpy(a4, "commuter code already exist");
        goto LABEL_35;
      }
    }
    else if ( v34 == 242 )
    {
      goto LABEL_59;
    }
    strcpy(a4, "install fail");
    goto LABEL_35;
  }
LABEL_58:
  if ( v34 == 242 )
  {
LABEL_59:
    strcpy(a4, "error lpr commuter client db missing");
    goto LABEL_35;
  }
  do
  {
    v42 = v59[v8++];
    v62[v8 + 7503] = v42;
  }
  while ( v42 != 0 );
  if ( (unsigned int)sub_180076FF0(v63) != 0 )
  {
    sub_18004CA80(v58, v57);
    sub_18004B540(Source, (__int64)v55, (__int64)v58, (__int64)v57, a7);
    strcpy(a4, "install fail");
    goto LABEL_35;
  }
  strcpy(a4, "installed");
  if ( v11 == 1 )
    sub_1800AA230(&v43);
  return 0;
}
