__int64 __fastcall sub_180181BD0(_DWORD *a1, char *a2)
{
  __int64 result; // rax
  char *v5; // rax
  char *v6; // rbx
  int v7; // r8d
  char *v8; // rax
  char *v9; // rbx
  const char *v10; // rax
  char *v11; // rbx
  __int64 v12; // rax
  void *v13; // rdi
  _BYTE *v14; // rbx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  char *v18; // [rsp+20h] [rbp-E0h]
  char *v19; // [rsp+28h] [rbp-D8h]
  char *v20; // [rsp+30h] [rbp-D0h]
  char *v21; // [rsp+38h] [rbp-C8h]
  char *v22; // [rsp+40h] [rbp-C0h]
  char *v23; // [rsp+48h] [rbp-B8h]
  char *v24; // [rsp+50h] [rbp-B0h]
  _QWORD v25[8]; // [rsp+60h] [rbp-A0h] BYREF
  char v26[112]; // [rsp+A0h] [rbp-60h] BYREF
  char v27[7499]; // [rsp+110h] [rbp+10h] BYREF
  char v28; // [rsp+1E5Bh] [rbp+1D5Bh]
  char Destination[7504]; // [rsp+1E60h] [rbp+1D60h] BYREF
  char String[7504]; // [rsp+3BB0h] [rbp+3AB0h] BYREF
  _BYTE v31[7504]; // [rsp+5900h] [rbp+5800h] BYREF

  memset(v25, 0, sizeof(v25));
  memset(String, 0, 0x1D4Cu);
  memset(v31, 0, 0x1D4Cu);
  sub_180025630(2u, off_1804D82A8, 93, a2);
  if ( *a1 != 8 )
    return 11;
  v18 = aReserved2_4;
  v5 = sub_180035770(asc_1804D82C4, 3, (__int64)aReserved_14, (__int64)aReserved1_8);
  v6 = v5;
  if ( v5 == nullptr )
  {
    v7 = 113;
LABEL_9:
    sub_180025630(4u, off_1804D82A8, v7, (const char *)0x26, v18, v19, v20, v21, v22, v23, v24);
    return 13;
  }
  strncpy(Destination, v5, 0x1D4Bu);
  Destination[7499] = 0;
  free(v6);
  sub_1800347A0(nullptr, v26);
  v24 = v26;
  v23 = aChallenge_111;
  v22 = aChallenge_112;
  v21 = aChallenge_113;
  v20 = aChallenge_114;
  v19 = Destination;
  v18 = aDetectVirtualM_0;
  v8 = sub_180035770(asc_1804D82F4, 9, (__int64)aDummy_24, (__int64)a0_32);
  v9 = v8;
  if ( v8 == nullptr )
  {
    v7 = 141;
    goto LABEL_9;
  }
  strncpy(v27, v8, 0x1D4Bu);
  v28 = 0;
  free(v9);
  v10 = (const char *)sub_180035A00((__int64)v27);
  v11 = (char *)v10;
  if ( v10 == nullptr )
  {
    v7 = 157;
    goto LABEL_9;
  }
  strncpy(v27, v10, 0x1D4Bu);
  v28 = 0;
  free(v11);
  v12 = sub_18001B2B0(v27, a2);
  v13 = (void *)v12;
  if ( v12 == 0 )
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
  v14 = (_BYTE *)sub_180035000(v12);
  free(v13);
  if ( v14 == nullptr )
    return 25;
  if ( (unsigned int)sub_180034910(
                       (__int64)asc_1804D830C,
                       3,
                       v14,
                       v25,
                       String,
                       v31,
                       aChallenge_114,
                       aChallenge_113,
                       aChallenge_112,
                       aChallenge_111,
                       v26) == -1 )
  {
    free(v14);
    return 25;
  }
  free(v14);
  if ( strcmp((const char *)v25, aResponse_22) == 0 )
  {
    v15 = atoi(String);
    if ( v15 == 0 )
    {
      a1[1] = 0;
      return 0;
    }
    result = (unsigned int)(v15 - 1);
    if ( (_DWORD)result == 0 )
    {
      a1[1] = 1;
      return result;
    }
  }
  else if ( strcmp((const char *)v25, aError_169) == 0 )
  {
    v16 = 12;
    v17 = sub_180035E40(String, 0xCu);
    if ( v17 == 18 || v17 == 91 )
      return 91;
    if ( v17 == 88 )
      return 88;
    return v16;
  }
  return 12;
}
