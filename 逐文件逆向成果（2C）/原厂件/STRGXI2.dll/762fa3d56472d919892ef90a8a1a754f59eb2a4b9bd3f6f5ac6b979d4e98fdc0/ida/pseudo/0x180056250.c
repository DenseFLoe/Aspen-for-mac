__int64 __fastcall sub_180056250(__int64 a1)
{
  char *v2; // rax
  char *v3; // rbx
  int v4; // r8d
  __int64 result; // rax
  char *v6; // rax
  char *v7; // rbx
  const char *v8; // rax
  char *v9; // rbx
  char *v10; // rax
  __int64 v11; // rax
  void *v12; // rdi
  _BYTE *v13; // rbx
  unsigned __int8 *v14; // rax
  int v15; // ecx
  int v16; // edx
  char *v17; // rax
  int v18; // ecx
  int v19; // edx
  char *v20; // rax
  int v21; // ecx
  int v22; // edx
  unsigned __int8 *v23; // rax
  int v24; // ecx
  int v25; // edx
  char *v26; // rax
  int v27; // ecx
  int v28; // edx
  char *v29; // rax
  int v30; // ecx
  int v31; // edx
  char *v32; // rax
  int v33; // ecx
  int v34; // edx
  char *v35; // [rsp+20h] [rbp-E0h]
  char *v36; // [rsp+28h] [rbp-D8h]
  char *v37; // [rsp+30h] [rbp-D0h]
  char *v38; // [rsp+38h] [rbp-C8h]
  char *v39; // [rsp+40h] [rbp-C0h]
  char *v40; // [rsp+48h] [rbp-B8h]
  _BYTE *v41; // [rsp+50h] [rbp-B0h]
  _QWORD v42[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v43[112]; // [rsp+A0h] [rbp-60h] BYREF
  char v44[7504]; // [rsp+110h] [rbp+10h] BYREF
  char Destination[7504]; // [rsp+1E60h] [rbp+1D60h] BYREF
  char v46[7499]; // [rsp+3BB0h] [rbp+3AB0h] BYREF
  char v47; // [rsp+58FBh] [rbp+57FBh]
  _BYTE v48[7504]; // [rsp+5900h] [rbp+5800h] BYREF

  memset(v42, 0, sizeof(v42));
  memset(v44, 0, 0x1D4Cu);
  memset(v48, 0, 0x1D4Cu);
  sub_180025630(2u, off_1804981E0, 499, nullptr);
  v35 = aReserved2;
  v2 = sub_180035770(asc_1804983DC, 3, a1, (__int64)aReserved1_2);
  v3 = v2;
  if ( v2 == nullptr )
  {
    v4 = 510;
LABEL_3:
    sub_180025630(4u, off_1804981E0, v4, (const char *)0x26, v35, v36, v37, v38, v39, v40, v41);
    return 13;
  }
  strncpy(Destination, v2, 0x1D4Bu);
  Destination[7499] = 0;
  free(v3);
  sub_1800347A0(nullptr, v43);
  v41 = v43;
  v40 = aChallenge_39;
  v39 = aChallenge_40;
  v38 = aChallenge_41;
  v37 = aChallenge_42;
  v36 = Destination;
  v35 = aCheckHookAvail;
  v6 = sub_180035770(asc_1804983FC, 9, (__int64)aDummy_5, (__int64)a0_5);
  v7 = v6;
  if ( v6 == nullptr )
  {
    v4 = 538;
    goto LABEL_3;
  }
  strncpy(v46, v6, 0x1D4Bu);
  v47 = 0;
  free(v7);
  v8 = (const char *)sub_180035A00((__int64)v46);
  v9 = (char *)v8;
  if ( v8 == nullptr )
  {
    v4 = 554;
    goto LABEL_3;
  }
  strncpy(v46, v8, 0x1D4Bu);
  v47 = 0;
  free(v9);
  v10 = (char *)sub_180008EF0();
  if ( v10 == nullptr )
    return 0xFFFFFFFFLL;
  v11 = sub_18001B2B0(v46, v10);
  v12 = (void *)v11;
  if ( v11 == 0 )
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
          goto LABEL_17;
        result = 14;
        break;
      default:
LABEL_17:
        result = 3355447304LL;
        break;
    }
    return result;
  }
  v13 = (_BYTE *)sub_180035000(v11);
  free(v12);
  if ( v13 == nullptr )
    return 25;
  if ( (unsigned int)sub_180034910(
                       (__int64)asc_18049849C,
                       3,
                       v13,
                       v42,
                       v44,
                       v48,
                       aChallenge_42,
                       aChallenge_41,
                       aChallenge_40,
                       aChallenge_39,
                       v43) == -1 )
  {
    free(v13);
    return 25;
  }
  free(v13);
  v14 = (unsigned __int8 *)v42;
  do
  {
    v15 = v14[aResponse_2 - (char *)v42];
    v16 = *v14 - v15;
    if ( v16 != 0 )
      break;
    ++v14;
  }
  while ( v15 != 0 );
  if ( v16 != 0 )
  {
    v23 = (unsigned __int8 *)v42;
    do
    {
      v24 = v23[aError_13 - (char *)v42];
      v25 = *v23 - v24;
      if ( v25 != 0 )
        break;
      ++v23;
    }
    while ( v24 != 0 );
    if ( v25 == 0 )
    {
      v26 = v44;
      do
      {
        v27 = (unsigned __int8)v26[aSplitFailed_0 - v44];
        v28 = (unsigned __int8)*v26 - v27;
        if ( v28 != 0 )
          break;
        ++v26;
      }
      while ( v27 != 0 );
      if ( v28 == 0 )
        return 25;
      v29 = v44;
      do
      {
        v30 = (unsigned __int8)v29[aNotSupported_1 - v44];
        v31 = (unsigned __int8)*v29 - v30;
        if ( v31 != 0 )
          break;
        ++v29;
      }
      while ( v30 != 0 );
      if ( v31 == 0 )
        return 0;
      v32 = v44;
      do
      {
        v33 = (unsigned __int8)v32[aDifferentAppli_6 - v44];
        v34 = (unsigned __int8)*v32 - v33;
        if ( v34 != 0 )
          break;
        ++v32;
      }
      while ( v33 != 0 );
      if ( v34 == 0 )
        return 0;
    }
    return 12;
  }
  v17 = v44;
  do
  {
    v18 = (unsigned __int8)v17[aIsolatedServer - v44];
    v19 = (unsigned __int8)*v17 - v18;
    if ( v19 != 0 )
      break;
    ++v17;
  }
  while ( v18 != 0 );
  if ( v19 == 0 )
    return 0;
  v20 = v44;
  do
  {
    v21 = (unsigned __int8)v20[aHookNotAvailab - v44];
    v22 = (unsigned __int8)*v20 - v21;
    if ( v22 != 0 )
      break;
    ++v20;
  }
  while ( v21 != 0 );
  result = 12;
  if ( v22 == 0 )
    return 1;
  return result;
}
