__int64 __fastcall sub_18001A6E0(__int64 a1, const char *a2, const char *a3, void *a4, int a5, __int64 a6)
{
  const char *v8; // rcx
  const char *v11; // rax
  char *v12; // r8
  char *v13; // rcx
  __int64 v14; // rax
  void *v15; // r8
  __int64 v16; // r8
  __int64 result; // rax
  char *v18; // rcx
  _BYTE *v19; // rdx
  char v20; // al
  const char *v21; // rcx
  char v22; // al
  __int64 v23; // rax
  void *v24; // r8
  char *v25; // rcx
  _BYTE *v26; // rdx
  char v27; // al
  __int64 v28; // rax
  void *v29; // r8
  char *v30; // rcx
  _BYTE *v31; // rdx
  char v32; // al
  __int64 v33; // rax
  void *v34; // rdi
  void *v35; // rbx
  int *v36; // rax
  int v37; // ecx
  int v38; // edx
  int *v39; // rax
  int v40; // ecx
  int v41; // edx
  int *v42; // rax
  int v43; // ecx
  int v44; // edx
  int *v45; // rax
  int v46; // ecx
  int v47; // r9d
  char *v48; // [rsp+20h] [rbp-3C48h]
  _BYTE *v49; // [rsp+28h] [rbp-3C40h]
  char *v50; // [rsp+30h] [rbp-3C38h]
  char *v51; // [rsp+38h] [rbp-3C30h]
  char *v52; // [rsp+40h] [rbp-3C28h]
  char *v53; // [rsp+48h] [rbp-3C20h]
  _BYTE *v54; // [rsp+50h] [rbp-3C18h]
  char Buffer[16]; // [rsp+60h] [rbp-3C08h] BYREF
  int v56[16]; // [rsp+70h] [rbp-3BF8h] BYREF
  _BYTE v57[80]; // [rsp+B0h] [rbp-3BB8h] BYREF
  _BYTE v58[112]; // [rsp+100h] [rbp-3B68h] BYREF
  _BYTE v59[7504]; // [rsp+170h] [rbp-3AF8h] BYREF
  int v60[1876]; // [rsp+1EC0h] [rbp-1DA8h] BYREF

  v8 = a3;
  if ( a3 == nullptr )
    v8 = aNull_3;
  v11 = a2;
  if ( a2 == nullptr )
    v11 = aNull_4;
  sub_180025630(2, off_180477968, 1327, "Entered , Feature: %s, Version: %s, index:%d", v11, v8, a5);
  sprintf(Buffer, "%d", a5);
  if ( dword_1804EF70C != 0 )
  {
    if ( dword_1804EF70C == 1 )
    {
      v12 = aGetFeature2_0;
      v13 = asc_1804777BC;
    }
    else
    {
      v12 = aGetFeature_0;
      v13 = asc_1804777CC;
    }
  }
  else
  {
    v12 = aGetFeature3_1;
    v13 = asc_18047779C;
  }
  v14 = sub_180035770(v13, 2, v12, Buffer);
  v15 = (void *)v14;
  if ( v14 == 0 )
  {
    v16 = 1356;
LABEL_12:
    sub_180025630(4, off_180477968, v16, (const char *)0x26, v48, v49, v50, v51, v52, v53, v54);
    return 13;
  }
  v18 = (char *)v14;
  v19 = &v59[-v14];
  do
  {
    v20 = *v18++;
    v18[(_QWORD)v19 - 1] = v20;
  }
  while ( v20 != 0 );
  free(v15);
  v21 = a2;
  do
  {
    v22 = *v21++;
    v21[v57 - a2 - 1] = v22;
  }
  while ( v22 != 0 );
  if ( a5 != -1 || (_DWORD)(result = sub_1800340D0(v57, 70)) == 0 )
  {
    sub_1800347A0(a6, v58);
    v54 = v58;
    v53 = aChallenge_15;
    v52 = aChallenge_16;
    v51 = aChallenge_17;
    v50 = aChallenge_18;
    v49 = v59;
    v48 = aClQuery_1;
    v23 = sub_180035770(asc_1804777DC, 9, v57, a3);
    v24 = (void *)v23;
    if ( v23 == 0 )
    {
      v16 = 1387;
      goto LABEL_12;
    }
    v25 = (char *)v23;
    v26 = &v59[-v23];
    do
    {
      v27 = *v25++;
      v25[(_QWORD)v26 - 1] = v27;
    }
    while ( v27 != 0 );
    free(v24);
    v28 = sub_180035A00(v59);
    v29 = (void *)v28;
    if ( v28 == 0 )
    {
      v16 = 1405;
      goto LABEL_12;
    }
    v30 = (char *)v28;
    v31 = &v59[-v28];
    do
    {
      v32 = *v30++;
      v30[(_QWORD)v31 - 1] = v32;
    }
    while ( v32 != 0 );
    free(v29);
    v33 = sub_18001B2B0(v59, a1);
    v34 = (void *)v33;
    if ( v33 != 0 )
    {
      v35 = (void *)sub_180035000(v33);
      free(v34);
      if ( v35 == nullptr )
        return 25;
      if ( (unsigned int)sub_180036470((int)v35, dword_1804EF70C, (int)v56, (int)v60, a4, 0) == 0 )
      {
        free(v35);
        return 0;
      }
      free(v35);
      v36 = v56;
      do
      {
        v37 = *((unsigned __int8 *)v36 + aNoFeatureForIn_0 - (char *)v56);
        v38 = *(unsigned __int8 *)v36 - v37;
        if ( v38 != 0 )
          break;
        v36 = (int *)((char *)v36 + 1);
      }
      while ( v37 != 0 );
      if ( v38 == 0 )
        return 10;
      v39 = v56;
      do
      {
        v40 = *((unsigned __int8 *)v39 + aError_0 - (char *)v56);
        v41 = *(unsigned __int8 *)v39 - v40;
        if ( v41 != 0 )
          break;
        v39 = (int *)((char *)v39 + 1);
      }
      while ( v40 != 0 );
      if ( v41 != 0 )
        goto LABEL_52;
      v42 = v60;
      do
      {
        v43 = *((unsigned __int8 *)v42 + aNotSupported_0 - (char *)v60);
        v44 = *(unsigned __int8 *)v42 - v43;
        if ( v44 != 0 )
          break;
        v42 = (int *)((char *)v42 + 1);
      }
      while ( v43 != 0 );
      if ( v44 != 0 )
      {
LABEL_52:
        v45 = v60;
        do
        {
          v46 = *((unsigned __int8 *)v45 + aDifferentAppli_2 - (char *)v60);
          v47 = *(unsigned __int8 *)v45 - v46;
          if ( v47 != 0 )
            break;
          v45 = (int *)((char *)v45 + 1);
        }
        while ( v46 != 0 );
        if ( v47 != 0 )
        {
          return 12;
        }
        else if ( dword_1804EF70C != 0 )
        {
          return 18;
        }
        else
        {
          dword_1804EF70C = 1;
          return sub_180019F80(a1, a2, a3, nullptr, (int *)a4, a5, a6, nullptr, 0);
        }
      }
      else
      {
        return 25;
      }
    }
    else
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
            goto LABEL_34;
          result = 14;
          break;
        default:
LABEL_34:
          result = 3355447304LL;
          break;
      }
    }
  }
  return result;
}
