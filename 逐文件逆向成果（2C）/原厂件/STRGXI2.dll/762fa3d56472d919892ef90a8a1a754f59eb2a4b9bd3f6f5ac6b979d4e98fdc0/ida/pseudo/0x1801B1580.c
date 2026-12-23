__int64 __fastcall sub_1801B1580(unsigned int *a1, CHAR *a2, __int64 a3, int a4)
{
  __int64 v5; // rcx
  __int64 v9; // rbx
  int v11; // eax
  unsigned int v12; // ebp
  char *ArgList; // [rsp+20h] [rbp-82C8h]
  int v14; // [rsp+30h] [rbp-82B8h] BYREF
  int v15; // [rsp+34h] [rbp-82B4h] BYREF
  int v16; // [rsp+38h] [rbp-82B0h] BYREF
  char v17[15664]; // [rsp+40h] [rbp-82A8h] BYREF
  _BYTE v18[15664]; // [rsp+3D70h] [rbp-4578h] BYREF
  _BYTE v19[1040]; // [rsp+7AA0h] [rbp-848h] BYREF
  _BYTE v20[1024]; // [rsp+7EB0h] [rbp-438h] BYREF

  v5 = *a1;
  v14 = 0;
  v15 = 0;
  v9 = sub_1801EC620(v5);
  if ( v9 == 0 )
    return 821;
  sub_1801F31D0(v17);
  sub_1801F31D0(v18);
  if ( (unsigned int)sub_1801BAF00(a2, 0) == -1 )
  {
    sub_1801EBB00(v9, (int)&off_1804DED60, 813, 2, (char)a2);
    return 813;
  }
  sub_18018D350(a2);
  if ( (unsigned int)sub_18019C650(a1, a2, (__int64)v19, 1040) != 0 )
  {
    sub_1801EBB00(v9, (int)&off_1804DED60, 810, 2, (char)ArgList);
    return 810;
  }
  v11 = sub_1801F4780(a1, a2, v18, &v14);
  v12 = v11;
  if ( v11 != 0 )
    goto LABEL_16;
  if ( v14 == 806 )
  {
    sub_1801EBB00(v9, (int)&off_1804DED60, 806, 2, (char)a2);
    if ( a4 == 0 )
      return 806;
  }
  sub_1801ECB10(a1, &v16);
  if ( v16 != 0 || (unsigned int)sub_1801F5180(a1, v19, 255, 0) == 0 )
  {
    ArgList = v17;
    if ( (unsigned int)sub_1801F1340(a1, v19, 0, a3) == 0 && (unsigned int)sub_1801F1E10(a1, v17, v20) == 0 )
    {
      v11 = sub_1801F4860(a1, v19, v20);
      v12 = v11;
      if ( v11 != 0 )
      {
LABEL_16:
        sub_1801EBB00(v9, (int)&off_1804DED60, v11, 2, (char)ArgList);
        return v12;
      }
      sub_1801ECAE0(a1, &v15);
      if ( v15 == 0 || (unsigned int)sub_1801B36D0(a1, a2, v17, 0) == 0 )
        return 0;
    }
  }
  sub_1801EBB00(v9, (int)&off_1804DED60, 810, 2, (char)ArgList);
  return 810;
}
