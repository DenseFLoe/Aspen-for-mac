__int64 __fastcall sub_180019F80(
        __int64 a1,
        const char *a2,
        const char *a3,
        _DWORD *a4,
        int *a5,
        int a6,
        __int64 a7,
        _DWORD *a8,
        int a9)
{
  __int64 result; // rax
  int v11; // ebx
  bool v12; // zf
  bool v13; // zf
  char *v14; // r8
  char *v15; // rcx
  int v16; // ebx
  int v17; // ebx
  const char *v18; // rax
  char *v19; // rbx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  char *v24; // rcx
  char *v25; // rax
  const char *v26; // rax
  char *v27; // rbx
  const char *v28; // rax
  char *v29; // rbx
  __int64 v30; // rax
  void *v31; // rdi
  void *v32; // rbx
  int *v33; // rax
  int v34; // ecx
  int v35; // r9d
  int *v36; // rax
  int v37; // ecx
  int v38; // edx
  int *v39; // rax
  int v40; // ecx
  int v41; // edx
  char *v42; // [rsp+20h] [rbp-E0h]
  char *v43; // [rsp+28h] [rbp-D8h]
  char *v44; // [rsp+30h] [rbp-D0h]
  char *v45; // [rsp+38h] [rbp-C8h]
  char *v46; // [rsp+40h] [rbp-C0h]
  char *v47; // [rsp+48h] [rbp-B8h]
  char *v48; // [rsp+50h] [rbp-B0h]
  char v52[8]; // [rsp+88h] [rbp-78h] BYREF
  int v53; // [rsp+90h] [rbp-70h]
  char v54[16]; // [rsp+98h] [rbp-68h] BYREF
  char v55[16]; // [rsp+A8h] [rbp-58h] BYREF
  char Buffer[16]; // [rsp+B8h] [rbp-48h] BYREF
  char v57[24]; // [rsp+C8h] [rbp-38h] BYREF
  char v58[96]; // [rsp+E0h] [rbp-20h] BYREF
  char v59[64]; // [rsp+140h] [rbp+40h] BYREF
  char v60[112]; // [rsp+180h] [rbp+80h] BYREF
  char Destination[7499]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v62; // [rsp+1F3Bh] [rbp+1E3Bh]
  int v63[1876]; // [rsp+1F40h] [rbp+1E40h] BYREF

  if ( a5 == nullptr )
    return 11;
  v11 = *a5;
  if ( *a5 > 1352 )
  {
    if ( v11 == 1772 || v11 == 3381 )
      goto LABEL_12;
    v12 = v11 == 3397;
  }
  else
  {
    if ( v11 == 1352 || v11 == 729 || v11 == 979 )
      goto LABEL_12;
    v12 = v11 == 1296;
  }
  if ( !v12 )
    return 11;
LABEL_12:
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(2, off_180477958[0], 775, "Entered , Feature: %s, Version: %s, index:%d", a2, a3, a6);
  snprintf(v54, 0xBu, "%d", a6);
  v54[11] = 0;
  if ( a9 == 0 )
  {
    if ( dword_1804775FC == 0 || dword_1804775FC == 3 )
    {
      v14 = aGetFeature3_0;
      v15 = asc_1804776D4;
    }
    else if ( dword_1804775FC == 1 )
    {
      v14 = aGetFeature2;
      v15 = asc_180477748;
    }
    else
    {
      v14 = aGetFeature;
      v15 = asc_18047774C;
    }
    goto LABEL_39;
  }
  if ( a4 != nullptr )
    sprintf(Buffer, "%lu", *a4);
  else
    Buffer[0] = byte_1804EF6FE;
  if ( a8 != nullptr )
    sprintf(v55, "%lu", *a8);
  else
    v55[0] = byte_1804EF6FF;
  if ( v11 > 1352 )
  {
    v16 = v11 - 1772;
    if ( v16 != 0 )
    {
      v17 = v16 - 1609;
      if ( v17 != 0 )
      {
        v13 = v17 == 16;
LABEL_30:
        if ( !v13 )
          return 11;
      }
    }
LABEL_32:
    v43 = v55;
    v42 = Buffer;
    v18 = (const char *)sub_180035770(asc_1804776AC, 4, aGetFeature4, v54);
    goto LABEL_40;
  }
  if ( v11 == 1352 )
    goto LABEL_32;
  if ( v11 != 729 && v11 != 979 )
  {
    v13 = v11 == 1296;
    goto LABEL_30;
  }
  v14 = aGetFeature3;
  v15 = asc_1804776BC;
LABEL_39:
  v18 = (const char *)sub_180035770(v15, 2, v14, v54);
LABEL_40:
  v19 = (char *)v18;
  if ( v18 == nullptr )
  {
    v20 = 925;
LABEL_55:
    sub_180025630(4, off_180477950[0], v20, (const char *)0x26, v42, v43, v44, v45, v46, v47, v48);
    return 13;
  }
  strncpy(Destination, v18, 0x1D4Bu);
  v62 = 0;
  free(v19);
  strncpy(v58, a2, 0x53u);
  v58[83] = 0;
  if ( a6 != -1 || (_DWORD)(result = sub_1800340D0(v58, 84)) == 0 )
  {
    *(_QWORD *)v52 = 0;
    v53 = 0;
    if ( dword_1804775FC < 3 )
    {
      strncpy(v52, a3, 0xBu);
    }
    else
    {
      result = sub_180034150(a3, v58, 84);
      if ( (_DWORD)result != 0 )
        return result;
      strncpy(v57, a3, 0xBu);
      v57[11] = 0;
      v23 = sub_18001E0F0(v22, v21);
      snprintf(v52, 0xBu, "%d", v23);
    }
    HIBYTE(v53) = 0;
    sub_1800347A0(a7, v60);
    v48 = v60;
    if ( a9 != 0 )
    {
      v24 = asc_18047776C;
      v47 = aChallenge_7;
      v46 = aChallenge_8;
      v45 = aChallenge_9;
      v44 = aChallenge_10;
      v43 = Destination;
      v25 = aClQueryExt_0;
    }
    else
    {
      v24 = asc_18047777C;
      v47 = aChallenge_11;
      v46 = aChallenge_12;
      v45 = aChallenge_13;
      v44 = aChallenge_14;
      v43 = Destination;
      v25 = aClQuery_0;
    }
    v42 = v25;
    v26 = (const char *)sub_180035770(v24, 9, v58, v52);
    v27 = (char *)v26;
    if ( v26 == nullptr )
    {
      v20 = 1061;
      goto LABEL_55;
    }
    strncpy(Destination, v26, 0x1D4Bu);
    v62 = 0;
    free(v27);
    v28 = (const char *)sub_180035A00(Destination);
    v29 = (char *)v28;
    if ( v28 == nullptr )
    {
      v20 = 1092;
      goto LABEL_55;
    }
    strncpy(Destination, v28, 0x1D4Bu);
    v62 = 0;
    free(v29);
    v30 = sub_18001B2B0(Destination, a1);
    v31 = (void *)v30;
    if ( v30 == 0 )
    {
      switch ( (unsigned int)sub_180008840() )
      {
        case 0x19u:
          result = 3;
          break;
        case 0x1Bu:
          result = 5;
          break;
        case 0x21u:
        case 0x22u:
        case 0x23u:
        case 0x24u:
          if ( (unsigned int)sub_180008840() != 34 && (unsigned int)sub_180008840() != 36 )
            goto LABEL_63;
          result = 14;
          break;
        default:
LABEL_63:
          result = 3355447304LL;
          break;
      }
      return result;
    }
    v32 = (void *)sub_180035000(v30);
    free(v31);
    if ( v32 == nullptr )
      return 25;
    if ( (unsigned int)sub_180036470((int)v32, dword_1804775FC, (int)v59, (int)v63, a5, a9) == 0 )
    {
      free(v32);
      return 0;
    }
    free(v32);
    v33 = v63;
    do
    {
      v34 = *((unsigned __int8 *)v33 + aDifferentAppli_0 - (char *)v63);
      v35 = *(unsigned __int8 *)v33 - v34;
      if ( v35 != 0 )
        break;
      v33 = (int *)((char *)v33 + 1);
    }
    while ( v34 != 0 );
    if ( v35 == 0 && a9 != 0 )
      return sub_180019F80(a1, (_DWORD)a2, (_DWORD)a3, 0, (__int64)a5, a6, a7, 0, 0);
    v36 = v63;
    do
    {
      v37 = *((unsigned __int8 *)v36 + aDifferentAppli_1 - (char *)v63);
      v38 = *(unsigned __int8 *)v36 - v37;
      if ( v38 != 0 )
        break;
      v36 = (int *)((char *)v36 + 1);
    }
    while ( v37 != 0 );
    if ( v38 == 0 )
    {
      if ( dword_1804775FC == 3 )
      {
        dword_1804775FC = 0;
LABEL_82:
        result = sub_180019F80(a1, (_DWORD)a2, (_DWORD)a3, 0, (__int64)a5, a6, a7, 0, a9);
        dword_1804775FC = 3;
        return result;
      }
      if ( dword_1804775FC == 0 )
      {
        dword_1804775FC = 1;
        goto LABEL_82;
      }
    }
    v39 = (int *)v59;
    do
    {
      v40 = *((unsigned __int8 *)v39 - 96);
      v41 = *(unsigned __int8 *)v39 - v40;
      if ( v41 != 0 )
        break;
      v39 = (int *)((char *)v39 + 1);
    }
    while ( v40 != 0 );
    if ( v41 != 0 )
    {
      if ( strcmp(v59, aNoFeatureForIn) == 0 )
        return 10;
      else
        return sub_180035E40(v63, 12);
    }
    else
    {
      return sub_18001A6E0(a1, (_DWORD)a2, (unsigned int)v57, (_DWORD)a5, a6, a7);
    }
  }
  return result;
}
