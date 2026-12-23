__int64 __fastcall sub_1801B23D0(void *a1)
{
  int v2; // edi
  char *ArgList; // [rsp+20h] [rbp-E0h]
  unsigned int v5; // [rsp+30h] [rbp-D0h] BYREF
  char v6[4]; // [rsp+34h] [rbp-CCh] BYREF
  int v7; // [rsp+38h] [rbp-C8h] BYREF
  FILE *Stream; // [rsp+40h] [rbp-C0h] BYREF
  char v9[15664]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v10[15664]; // [rsp+3D80h] [rbp+3C80h] BYREF
  _BYTE v11[15664]; // [rsp+7AB0h] [rbp+79B0h] BYREF
  char v12[1040]; // [rsp+B7E0h] [rbp+B6E0h] BYREF
  _BYTE v13[1040]; // [rsp+BBF0h] [rbp+BAF0h] BYREF
  _BYTE v14[1024]; // [rsp+C000h] [rbp+BF00h] BYREF
  _BYTE v15[1040]; // [rsp+C400h] [rbp+C300h] BYREF

  v7 = 0;
  sub_1801F31D0(v9);
  sub_1801F31D0(v10);
  sub_1801F31D0(v11);
  sub_1801ED5F0(a1, &v5);
  v2 = sub_1801EC620(v5);
  sub_1801ED560(a1, v12);
  if ( (unsigned int)sub_18019C650(&v5, v12, (__int64)v15, 1040) != 0 )
    goto LABEL_2;
  sub_1801ED590(a1, &Stream);
  fclose(Stream);
  sub_1801ED5B0(a1, v6);
  sub_1801ED860(a1, v13);
  if ( strcmp(v6, aW_22) == 0
    || strcmp(v6, aWb_12) == 0
    || strcmp(v6, aR_21) == 0
    || strcmp(v6, aRb_26) == 0
    || strcmp(v6, aA_20) == 0
    || strcmp(v6, aAb_8) == 0 )
  {
    sub_1801ED610(a1, v11);
    ArgList = v9;
    if ( (unsigned int)sub_1801F1340(&v5, v12, v11, v13) != 0
      || (sub_1801ECAE0(&v5, &v7), v7 != 0) && (unsigned int)sub_1801B36D0(&v5, v12, v9, 0) != 0 )
    {
LABEL_2:
      sub_1801EBB00(v2, (int)&off_1804DED60, 810, 2, (char)ArgList);
      return 810;
    }
    if ( (unsigned int)sub_1801F1E10(&v5, v9, v14) != 0 )
    {
      sub_1801EBB00(v2, (int)&off_1804DED60, 807, 2, (char)v9);
      return 807;
    }
    sub_1801F4860(&v5, v15, v14);
  }
  free(a1);
  return 0;
}
