__int64 __fastcall sub_18008BAD0(unsigned int *a1, const CHAR *a2, __int64 a3, int a4)
{
  __int64 v5; // rcx
  __int64 v9; // rbx
  int v11; // eax
  unsigned int v12; // ebp
  int v13; // [rsp+30h] [rbp-82B8h] BYREF
  int v14; // [rsp+34h] [rbp-82B4h] BYREF
  int v15; // [rsp+38h] [rbp-82B0h] BYREF
  char v16[15664]; // [rsp+40h] [rbp-82A8h] BYREF
  _BYTE v17[15664]; // [rsp+3D70h] [rbp-4578h] BYREF
  _BYTE v18[1040]; // [rsp+7AA0h] [rbp-848h] BYREF
  _BYTE v19[1024]; // [rsp+7EB0h] [rbp-438h] BYREF

  v5 = *a1;
  v13 = 0;
  v14 = 0;
  v9 = sub_1800959D0(v5);
  if ( v9 == 0 )
    return 821;
  sub_1800929C0(v16);
  sub_1800929C0(v17);
  if ( (unsigned int)sub_18004A9F0(a2, 0) == -1 )
  {
    sub_180081F10(v9, (__int64)&off_1804AAC00, 813, 2, a2);
    return 813;
  }
  sub_18001F070(a2);
  if ( (unsigned int)sub_180098260(a1, a2, v18, 1040) != 0 )
  {
    sub_180081F10(v9, (__int64)&off_1804AAC00, 810, 2);
    return 810;
  }
  v11 = sub_180093F70(a1, a2, v17, &v13);
  v12 = v11;
  if ( v11 != 0 )
    goto LABEL_16;
  if ( v13 == 806 )
  {
    sub_180081F10(v9, (__int64)&off_1804AAC00, 806, 2, a2);
    if ( a4 == 0 )
      return 806;
  }
  sub_180095EC0(a1, &v15);
  if ( (v15 != 0 || (unsigned int)sub_180102EA0(a1, v18, 255, 0) == 0)
    && (unsigned int)sub_180090B70(a1, v18, 0, a3, v16) == 0
    && (unsigned int)sub_180091600(a1, v16, v19) == 0 )
  {
    v11 = sub_180094050(a1, v18, v19);
    v12 = v11;
    if ( v11 != 0 )
    {
LABEL_16:
      sub_180081F10(v9, (__int64)&off_1804AAC00, v11, 2);
      return v12;
    }
    sub_180095E90(a1, &v14);
    if ( v14 == 0 || (unsigned int)sub_18008DB90(a1, a2, v16, 1) == 0 )
      return 0;
  }
  sub_180081F10(v9, (__int64)&off_1804AAC00, 810, 2);
  return 810;
}
