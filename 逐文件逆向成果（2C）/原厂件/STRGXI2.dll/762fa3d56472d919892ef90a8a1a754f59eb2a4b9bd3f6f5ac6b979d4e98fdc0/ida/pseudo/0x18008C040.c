__int64 __fastcall sub_18008C040(unsigned int *a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rsi
  __int64 result; // rax
  CHAR v8; // al
  int v9; // eax
  unsigned int v10; // ebx
  _DWORD v11[4]; // [rsp+30h] [rbp-86B8h] BYREF
  char v12[15664]; // [rsp+40h] [rbp-86A8h] BYREF
  _BYTE v13[14600]; // [rsp+3D70h] [rbp-4978h] BYREF
  int v14; // [rsp+7678h] [rbp-1070h]
  CHAR v15[1052]; // [rsp+7684h] [rbp-1064h]
  CHAR MultiByteStr[1040]; // [rsp+7AA0h] [rbp-C48h] BYREF
  _BYTE v17[1024]; // [rsp+7EB0h] [rbp-838h] BYREF
  _BYTE v18[1040]; // [rsp+82B0h] [rbp-438h] BYREF

  v3 = *a1;
  v4 = 0;
  v11[0] = 0;
  v6 = sub_1800959D0(v3);
  sub_1800929C0(v13);
  sub_1800929C0(v12);
  if ( (unsigned int)sub_180098260(a1, a2, MultiByteStr, 1040) != 0 )
    goto LABEL_2;
  if ( (unsigned int)sub_18004A9F0(MultiByteStr, 0) == -1 )
    return 813;
  sub_18001F070(MultiByteStr);
  sub_180093F70(a1, MultiByteStr, v13, v11);
  if ( v11[0] == 809 )
  {
    sub_180081F10(v6, (__int64)&off_1804AAC00, 809, 2, a2);
    return 809;
  }
  do
  {
    v8 = v15[v4++];
    v17[v4 + 1023] = v8;
  }
  while ( v8 != 0 );
  if ( v14 != 0 )
    return 0;
  result = sub_180103300(a1, a2, 255);
  if ( (_DWORD)result != 0 )
    return result;
  v14 = 1;
  if ( (unsigned int)sub_180090B70(a1, MultiByteStr, v13, v18, v12) != 0
    || (unsigned int)sub_180091600(a1, v12, v17) != 0 )
  {
LABEL_2:
    sub_180081F10(v6, (__int64)&off_1804AAC00, 810, 2);
    return 810;
  }
  v9 = sub_180094050(a1, MultiByteStr, v17);
  v10 = v9;
  if ( v9 == 0 )
    return 0;
  sub_180081F10(v6, (__int64)&off_1804AAC00, v9, 2);
  return v10;
}
