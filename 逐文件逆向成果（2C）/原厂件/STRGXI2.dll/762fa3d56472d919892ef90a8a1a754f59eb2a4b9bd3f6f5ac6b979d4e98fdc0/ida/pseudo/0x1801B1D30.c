__int64 __fastcall sub_1801B1D30(unsigned int *a1, CHAR *a2, const char *a3, _QWORD *a4)
{
  __int64 v5; // rcx
  FILE *v9; // r15
  int v10; // r14d
  void *v12; // rsi
  BOOL v13; // ebx
  char *v14; // rax
  char ArgList; // [rsp+20h] [rbp-E0h]
  int v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+3Ch] [rbp-C4h] BYREF
  _DWORD v20[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v21[15664]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[2104]; // [rsp+3D80h] [rbp+3C80h] BYREF
  _BYTE v23[12496]; // [rsp+45B8h] [rbp+44B8h] BYREF
  unsigned int v24; // [rsp+7688h] [rbp+7588h]
  char Destination[608]; // [rsp+7AB0h] [rbp+79B0h] BYREF
  char v26[608]; // [rsp+7D10h] [rbp+7C10h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+7F70h] [rbp+7E70h] BYREF
  _BYTE v28[1024]; // [rsp+8380h] [rbp+8280h] BYREF

  v5 = *a1;
  v9 = nullptr;
  v16 = 1;
  v17 = 1;
  v10 = sub_1801EC620(v5);
  sub_1801F31D0(v21);
  sub_1801F31D0(v22);
  if ( (unsigned int)sub_1801BAF00(a2, 0) == -1 )
  {
    sub_1801EBB00(v10, (int)&off_1804DED60, 813, 2, (char)a2);
    return 813;
  }
  sub_18018D350(a2);
  v12 = sub_18019E280(0x4148u);
  if ( v12 == nullptr )
    goto LABEL_44;
  if ( (unsigned int)sub_18019C650(a1, a2, (__int64)MultiByteStr, 1040) == 0 )
  {
    sub_1801F4780(a1, a2, v22, v20);
    if ( v20[0] == 809 )
    {
      sub_1801EBB00(v10, (int)&off_1804DED60, 809, 2, (char)a2);
      free(v12);
      return 809;
    }
    sub_1801ECEB0(a1, v24);
    if ( (unsigned int)sub_1801F1E10(a1, v22, v28) == 0 )
    {
      if ( (unsigned int)sub_1801F4670(a1, a2, &v16) != 0 || v16 == 0 )
      {
        free(v12);
        sub_1801EBB00(v10, (int)&off_1804DED60, 815, 2, (char)a2);
        return 815;
      }
      if ( (sub_18018BE40() & 1) != 0 )
      {
        sub_1801AF1D0((__int64)Destination, 0x258u);
        sub_18019F060(Destination);
      }
      else if ( (sub_18018BE40() & 2) != 0 )
      {
        strcpy(Destination, "localhost");
        strcpy(v26, "127.0.0.1");
      }
      sub_1801F4830(a1, v23, v26, &v17);
      v13 = v17 == 1;
      sub_1801ECB40(a1, &v18);
      if ( (strcmp(a3, aR_17) == 0 || strcmp(a3, aRb_20) == 0) && v18 == 1 && !v13 )
      {
        free(v12);
        v14 = aReadPermission_0;
LABEL_30:
        sub_1801EBB00(v10, (int)&off_1804DED60, 814, 2, (char)v14);
        return 814;
      }
      sub_1801ECB70(a1, &v19);
      if ( (strcmp(a3, aW_20) == 0
         || strcmp(a3, aWb_9) == 0
         || strcmp(a3, aR_18) == 0
         || strcmp(a3, aRb_21) == 0
         || strcmp(a3, aA_18) == 0
         || strcmp(a3, aAb_5) == 0)
        && v19 == 1
        && !v13 )
      {
        free(v12);
        v14 = aWritePermissio_0;
        goto LABEL_30;
      }
      if ( (strcmp(a3, aW_21) == 0 || strcmp(a3, aWb_10) == 0) && (v9 = sub_1801493D0(MultiByteStr, aWb_11)) == nullptr
        || (strcmp(a3, aR_19) == 0 || strcmp(a3, aRb_22) == 0) && (v9 = sub_1801493D0(MultiByteStr, aRb_23)) == nullptr
        || (strcmp(a3, aA_19) == 0 || strcmp(a3, aAb_6) == 0) && (v9 = sub_1801493D0(MultiByteStr, aAb_7)) == nullptr
        || (strcmp(a3, aR_20) == 0 || strcmp(a3, aRb_24) == 0) && (v9 = sub_1801493D0(MultiByteStr, aRb_25)) == nullptr )
      {
        free(v12);
LABEL_44:
        sub_1801EBB00(v10, (int)&off_1804DED60, 818, 2, ArgList);
        return 818;
      }
      sub_1801ED6D0(v12, MultiByteStr);
      sub_1801ED710(v12, v9);
      sub_1801ED730(v12, a3);
      sub_1801ED7A0(v12, v22);
      sub_1801ED780(v12, a1);
      *a4 = v12;
      return 0;
    }
  }
  free(v12);
  sub_1801EBB00(v10, (int)&off_1804DED60, 810, 2, ArgList);
  return 810;
}
