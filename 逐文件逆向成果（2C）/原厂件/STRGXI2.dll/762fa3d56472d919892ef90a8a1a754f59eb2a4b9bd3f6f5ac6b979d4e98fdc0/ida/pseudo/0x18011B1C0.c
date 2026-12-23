__int64 __fastcall sub_18011B1C0(
        char *a1,
        char *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char *a6,
        unsigned int *a7,
        __int64 a8,
        int a9)
{
  __int64 v9; // rbx
  unsigned __int64 v10; // rax
  __int64 result; // rax
  char *v13; // rdx
  char v14; // al
  unsigned int v15; // edi
  int v16; // r13d
  char *v17; // rax
  char *v18; // r12
  int v19; // r8d
  void *v20; // rdi
  __int64 v21; // rax
  char *v22; // rdx
  char v23; // cl
  void *v24; // r14
  _BYTE *v25; // rdi
  int v26; // eax
  int v27; // eax
  unsigned int v28; // edx
  unsigned int v29; // ebx
  __int64 v30; // [rsp+20h] [rbp-E0h]
  __int64 v31; // [rsp+28h] [rbp-D8h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  unsigned int v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  __int64 v36; // [rsp+78h] [rbp-88h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  char v38[16]; // [rsp+88h] [rbp-78h] BYREF
  char Buffer[16]; // [rsp+98h] [rbp-68h] BYREF
  char v40[16]; // [rsp+A8h] [rbp-58h] BYREF
  char String[16]; // [rsp+B8h] [rbp-48h] BYREF
  char v42[40]; // [rsp+C8h] [rbp-38h] BYREF
  char v43[96]; // [rsp+F0h] [rbp-10h] BYREF
  char v44[64]; // [rsp+150h] [rbp+50h] BYREF
  char v45[128]; // [rsp+190h] [rbp+90h] BYREF
  char v46[1024]; // [rsp+210h] [rbp+110h] BYREF

  v34 = a5;
  v9 = -1;
  v36 = a8;
  v35 = a4;
  v37 = a3;
  v10 = -1;
  v33 = 61;
  v45[0] = 0;
  do
    ++v10;
  while ( a1[v10] != 0 );
  if ( v10 > 0x40 )
    return 11;
  v13 = (char *)(v43 - a1);
  do
  {
    v14 = *a1++;
    a1[(_QWORD)v13 - 1] = v14;
  }
  while ( v14 != 0 );
  v15 = sub_180008BD0();
  if ( a9 == 1 )
  {
    v15 = sub_180008C60(v15 | 8);
  }
  else if ( a9 == 2 )
  {
    goto LABEL_12;
  }
  if ( (unsigned int)sub_18001B1C0(v43, a2) != 0 )
  {
    sub_180008C60(v15);
    strcpy(a6, "LS_NO_CONTACT_SERVER");
    return 3355447304LL;
  }
LABEL_12:
  sub_180008C60(v15);
  sub_1800340D0(v43, 88);
  sub_180034150((__int64)a2, v43, 88);
  if ( a7 != nullptr )
  {
    if ( a7[2] > 0x1E )
      return 11;
    sprintf(Buffer, "%ld", *a7);
    sprintf(v38, "%ld", a7[1]);
    sprintf(v40, "%ld", a7[2]);
    if ( (unsigned int)sub_1800507D0((unsigned __int8 *)a7 + 12, a7[2], v44, &v33) != 0 )
      return 11;
    v16 = 1;
  }
  else
  {
    v16 = 0;
    strcpy(Buffer, "challenge");
    strcpy(v38, "challenge");
    strcpy(v40, "challenge");
    strcpy(v44, "challenge");
  }
  v32 = v36;
  v31 = v34;
  v30 = v35;
  v17 = sub_180035770(asc_1804AE68C, 9, (__int64)v43, v37);
  v18 = v17;
  if ( v17 == nullptr )
  {
    v19 = 1591;
LABEL_22:
    sub_180025630(4u, off_1804AE800[0], v19, (const char *)0x26, v30, v31, Buffer, v38, v40, v44, v32);
    return 3355447303LL;
  }
  v20 = (void *)sub_180035A00((__int64)v17);
  free(v18);
  if ( v20 == nullptr )
  {
    v19 = 1601;
    goto LABEL_22;
  }
  if ( a9 == 2 )
  {
    strcpy(v45, "no-net");
  }
  else
  {
    v21 = sub_180008EF0();
    if ( v21 == 0 )
    {
      free(v20);
      return 1;
    }
    v22 = &v45[-v21];
    do
    {
      v23 = *(_BYTE *)v21++;
      v22[v21 - 1] = v23;
    }
    while ( v23 != 0 );
  }
  v24 = (void *)sub_18001B2B0(v20, v45);
  free(v20);
  if ( v24 == nullptr )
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
        result = 14;
        break;
      default:
        result = 3355447304LL;
        break;
    }
    return result;
  }
  String[0] = byte_180535020;
  v42[0] = byte_180535024;
  v25 = (_BYTE *)sub_180035000((__int64)v24);
  free(v24);
  if ( v25 == nullptr )
    return 25;
  v26 = sub_180034910((__int64)&unk_1804AE698, 4, v25, v46, a6, String, v42, v38, v40, v44, v32);
  if ( v26 != 0 )
    v26 = sub_180034910((__int64)&unk_1804AE69C, 3, v25, v43, v46, a6);
  if ( v26 == -1 )
  {
    free(v25);
    return 25;
  }
  if ( v26 != 0 || strcmp(v46, aErrorFollows_12) == 0 || strcmp(v46, aError_163) == 0 )
  {
    v29 = sub_180035E40(a6, 0xC800100F);
    free(v25);
    return v29;
  }
  else
  {
    if ( v16 != 0 )
    {
      v27 = atoi(String);
      v28 = 2 * v27;
      *a7 = 0;
      do
        ++v9;
      while ( v42[v9] != 0 );
      if ( v9 == v28 )
      {
        *a7 = v27;
        sub_180050860(v42, v28, (__int64)(a7 + 1), a7);
        free(v25);
        return 0;
      }
      *a7 = 0;
    }
    free(v25);
    return 0;
  }
}
