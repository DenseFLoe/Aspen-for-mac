__int64 __fastcall sub_18008C250(unsigned int *a1, const CHAR *a2, const char *a3, _QWORD *a4)
{
  __int64 v5; // rcx
  FILE *v9; // r15
  __int64 v10; // r14
  void *v12; // rsi
  BOOL v13; // ebx
  char *v14; // rax
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+3Ch] [rbp-C4h] BYREF
  _DWORD v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v20[15664]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v21[2104]; // [rsp+3D80h] [rbp+3C80h] BYREF
  _BYTE v22[12496]; // [rsp+45B8h] [rbp+44B8h] BYREF
  unsigned int v23; // [rsp+7688h] [rbp+7588h]
  char v24[608]; // [rsp+7AB0h] [rbp+79B0h] BYREF
  CHAR MultiByteStr[1040]; // [rsp+7D10h] [rbp+7C10h] BYREF
  _BYTE v26[1024]; // [rsp+8120h] [rbp+8020h] BYREF

  v5 = *a1;
  v9 = nullptr;
  v15 = 1;
  v16 = 1;
  v10 = sub_1800959D0(v5);
  sub_1800929C0(v20);
  sub_1800929C0(v21);
  if ( (unsigned int)sub_18004A9F0(a2, 0) == -1 )
  {
    sub_180081F10(v10, (__int64)&off_1804AAC00, 813, 2, a2);
    return 813;
  }
  sub_18001F070(a2);
  v12 = sub_180025470(0x4148u);
  if ( v12 == nullptr )
    goto LABEL_40;
  if ( (unsigned int)sub_180098260(a1, a2, MultiByteStr, 1040) == 0 )
  {
    sub_180093F70(a1, a2, v21, &v18);
    if ( v18 == 809 )
    {
      sub_180081F10(v10, (__int64)&off_1804AAC00, 809, 2, a2);
      free(v12);
      return 809;
    }
    sub_180096260(a1, v23);
    if ( (unsigned int)sub_180091600(a1, v21, v26) == 0 )
    {
      if ( (unsigned int)sub_180093E60(a1, a2, &v15) != 0 || v15 == 0 )
      {
        free(v12);
        sub_180081F10(v10, (__int64)&off_1804AAC00, 815, 2, a2);
        return 815;
      }
      strcpy(v24, "127.0.0.1");
      sub_180094020(a1, v22, v24, &v16);
      v13 = v16 == 1;
      sub_180095EF0(a1, v19);
      if ( (strcmp(a3, aR_37) == 0 || strcmp(a3, aRb) == 0) && v19[0] == 1 && !v13 )
      {
        free(v12);
        v14 = aReadPermission;
LABEL_26:
        sub_180081F10(v10, (__int64)&off_1804AAC00, 814, 2, v14);
        return 814;
      }
      sub_180095F20(a1, &v17);
      if ( (strcmp(a3, aW_7) == 0
         || strcmp(a3, aWb) == 0
         || strcmp(a3, aR_6) == 0
         || strcmp(a3, aRb_0) == 0
         || strcmp(a3, aA_4) == 0
         || strcmp(a3, aAb) == 0)
        && v17 == 1
        && !v13 )
      {
        free(v12);
        v14 = aWritePermissio;
        goto LABEL_26;
      }
      if ( (strcmp(a3, aW_8) == 0 || strcmp(a3, aWb_0) == 0) && (v9 = sub_180031CA0(MultiByteStr, aWb_1)) == nullptr
        || (strcmp(a3, aR_7) == 0 || strcmp(a3, aRb_1) == 0) && (v9 = sub_180031CA0(MultiByteStr, aRb_2)) == nullptr
        || (strcmp(a3, aA_5) == 0 || strcmp(a3, aAb_0) == 0) && (v9 = sub_180031CA0(MultiByteStr, aAb_1)) == nullptr
        || (strcmp(a3, aR_8) == 0 || strcmp(a3, aRb_3) == 0) && (v9 = sub_180031CA0(MultiByteStr, aRb_4)) == nullptr )
      {
        free(v12);
LABEL_40:
        sub_180081F10(v10, (__int64)&off_1804AAC00, 818, 2);
        return 818;
      }
      sub_180096A80(v12, MultiByteStr);
      sub_180096AC0(v12, v9);
      sub_180096AE0(v12, a3);
      sub_180096B50(v12, v21);
      sub_180096B30(v12, a1);
      *a4 = v12;
      return 0;
    }
  }
  free(v12);
  sub_180081F10(v10, (__int64)&off_1804AAC00, 810, 2);
  return 810;
}
