__int64 __fastcall sub_1801B1B20(unsigned int *a1, char *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  int v6; // esi
  __int64 result; // rax
  CHAR v8; // al
  int v9; // eax
  unsigned int v10; // ebx
  char *ArgList; // [rsp+20h] [rbp-86C8h]
  _DWORD v12[4]; // [rsp+30h] [rbp-86B8h] BYREF
  char v13[15664]; // [rsp+40h] [rbp-86A8h] BYREF
  _BYTE v14[14600]; // [rsp+3D70h] [rbp-4978h] BYREF
  int v15; // [rsp+7678h] [rbp-1070h]
  CHAR v16[1052]; // [rsp+7684h] [rbp-1064h]
  CHAR MultiByteStr[1040]; // [rsp+7AA0h] [rbp-C48h] BYREF
  _BYTE v18[1024]; // [rsp+7EB0h] [rbp-838h] BYREF
  _BYTE v19[1040]; // [rsp+82B0h] [rbp-438h] BYREF

  v3 = *a1;
  v4 = 0;
  v12[0] = 0;
  v6 = sub_1801EC620(v3);
  sub_1801F31D0(v14);
  sub_1801F31D0(v13);
  if ( (unsigned int)sub_18019C650(a1, a2, (__int64)MultiByteStr, 1040) != 0 )
    goto LABEL_2;
  if ( (unsigned int)sub_1801BAF00(MultiByteStr, 0) == -1 )
    return 813;
  sub_18018D350(MultiByteStr);
  sub_1801F4780(a1, MultiByteStr, v14, v12);
  if ( v12[0] == 809 )
  {
    sub_1801EBB00(v6, (int)&off_1804DED60, 809, 2, (char)a2);
    return 809;
  }
  do
  {
    v8 = v16[v4++];
    v18[v4 + 1023] = v8;
  }
  while ( v8 != 0 );
  if ( v15 != 0 )
    return 0;
  result = sub_1801F55E0(a1, a2, 255);
  if ( (_DWORD)result != 0 )
    return result;
  v15 = 1;
  ArgList = v13;
  if ( (unsigned int)sub_1801F1340(a1, MultiByteStr, v14, v19) != 0 || (unsigned int)sub_1801F1E10(a1, v13, v18) != 0 )
  {
LABEL_2:
    sub_1801EBB00(v6, (int)&off_1804DED60, 810, 2, (char)ArgList);
    return 810;
  }
  v9 = sub_1801F4860(a1, MultiByteStr, v18);
  v10 = v9;
  if ( v9 == 0 )
    return 0;
  sub_1801EBB00(v6, (int)&off_1804DED60, v9, 2, (char)v13);
  return v10;
}
