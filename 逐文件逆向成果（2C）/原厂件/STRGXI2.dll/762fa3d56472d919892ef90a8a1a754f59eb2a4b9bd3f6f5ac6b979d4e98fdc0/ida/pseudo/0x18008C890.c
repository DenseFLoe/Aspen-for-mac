__int64 __fastcall sub_18008C890(void *a1)
{
  __int64 v2; // rdi
  unsigned int v4; // [rsp+30h] [rbp-D0h] BYREF
  char v5[4]; // [rsp+34h] [rbp-CCh] BYREF
  int v6; // [rsp+38h] [rbp-C8h] BYREF
  FILE *Stream; // [rsp+40h] [rbp-C0h] BYREF
  char v8[15664]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v9[15664]; // [rsp+3D80h] [rbp+3C80h] BYREF
  _BYTE v10[15664]; // [rsp+7AB0h] [rbp+79B0h] BYREF
  _BYTE v11[1040]; // [rsp+B7E0h] [rbp+B6E0h] BYREF
  _BYTE v12[1040]; // [rsp+BBF0h] [rbp+BAF0h] BYREF
  _BYTE v13[1024]; // [rsp+C000h] [rbp+BF00h] BYREF
  _BYTE v14[1040]; // [rsp+C400h] [rbp+C300h] BYREF

  v6 = 0;
  sub_1800929C0(v8);
  sub_1800929C0(v9);
  sub_1800929C0(v10);
  sub_1800969A0(a1, &v4);
  v2 = sub_1800959D0(v4);
  sub_180096910(a1, v11);
  if ( (unsigned int)sub_180098260(&v4, v11, v14, 1040) != 0 )
    goto LABEL_2;
  sub_180096940(a1, &Stream);
  fclose(Stream);
  sub_180096960(a1, v5);
  sub_180096C10(a1, v12);
  if ( strcmp(v5, aW_9) == 0
    || strcmp(v5, aWb_2) == 0
    || strcmp(v5, aR_9) == 0
    || strcmp(v5, aRb_5) == 0
    || strcmp(v5, aA_6) == 0
    || strcmp(v5, aAb_2) == 0 )
  {
    sub_1800969C0(a1, v10);
    if ( (unsigned int)sub_180090B70(&v4, v11, v10, v12, v8) != 0
      || (sub_180095E90(&v4, &v6), v6 != 0) && (unsigned int)sub_18008DB90(&v4, v11, v8, 0) != 0 )
    {
LABEL_2:
      sub_180081F10(v2, (__int64)&off_1804AAC00, 810, 2);
      return 810;
    }
    if ( (unsigned int)sub_180091600(&v4, v8, v13) != 0 )
    {
      sub_180081F10(v2, (__int64)&off_1804AAC00, 807, 2);
      return 807;
    }
    sub_180094050(&v4, v14, v13);
  }
  free(a1);
  return 0;
}
