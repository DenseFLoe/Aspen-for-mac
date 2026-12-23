__int64 __fastcall sub_180111E40(unsigned int a1, _DWORD *a2, _BYTE *a3)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  int v30; // [rsp+30h] [rbp-D0h]
  int v31; // [rsp+30h] [rbp-D0h]
  int v32; // [rsp+30h] [rbp-D0h]
  int v33; // [rsp+30h] [rbp-D0h]
  char v34[16]; // [rsp+40h] [rbp-C0h] BYREF
  char Str[512]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v36[1024]; // [rsp+250h] [rbp+150h] BYREF

  *(_WORD *)v34 = 0;
  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  memset(Str, 0, sizeof(Str));
  sub_18002F740(Str, a3, 512);
  if ( (unsigned int)sub_1800287A0((unsigned __int8 *)Str) != 0 )
    return 34;
  if ( (unsigned int)sub_180110260(Str, v34) != 0 )
  {
    v7 = sub_1800AA550(a1);
    sub_180081F10(v7, (__int64)&off_18049F1E0, 130, 2, aFeatureVersion, v34);
    return 130;
  }
  if ( (unsigned int)sub_1800281C0(Str) != 0 )
  {
    v8 = sub_1800AA550(a1);
    sub_180081F10(v8, (__int64)&off_18049F1E0, 30, 2, aFeatureVersion_0, Str);
    return 30;
  }
  if ( (unsigned int)sub_180027B70(Str) == 0 )
  {
    v9 = sub_1800AA550(a1);
    sub_180081F10(v9, (__int64)&off_18049F1E0, 30, 2, aFeatureVersion_1, Str);
    return 30;
  }
  if ( (unsigned int)sub_18010FC80(Str) != 0 )
  {
    v10 = sub_1800AA550(a1);
    sub_180081F10(v10, (__int64)&off_18049F1E0, 14, 2, aFeatureVersion_2, Str);
    return 14;
  }
  if ( strcmp(Str, aOil_5) == 0 )
  {
    v11 = sub_1800AA550(a1);
    sub_180081F10(v11, (__int64)&off_18049F1E0, 14, 2, aFeatureVersion_3, Str);
    return 14;
  }
  if ( (int)a2[1191] < 2 )
  {
    sub_180028560(Str);
    if ( strchr(Str, 79) != nullptr )
    {
      v20 = sub_1800AA550(a1);
      sub_180081F10(v20, (__int64)&off_18049F1E0, 16, 2, aFeatureVersion_7, Str);
      return 16;
    }
    if ( strchr(Str, 73) != nullptr )
    {
      v21 = sub_1800AA550(a1);
      sub_180081F10(v21, (__int64)&off_18049F1E0, 16, 2, aFeatureVersion_8, Str);
      return 16;
    }
    if ( strchr(Str, 76) != nullptr )
    {
      v22 = sub_1800AA550(a1);
      sub_180081F10(v22, (__int64)&off_18049F1E0, 16, 2, aFeatureVersion_9, Str);
      return 16;
    }
    v13 = -1;
    v23 = -1;
    do
      ++v23;
    while ( Str[v23] != 0 );
    if ( v23 > 0x200 )
    {
      v32 = 396;
      v24 = sub_1800AA550(a1);
      sub_180081F10(v24, (__int64)&off_18049F1E0, 6, 2, aFeatureVersion_10, a3, v32);
      return 6;
    }
    sub_18002F740(v36, Str, 1024);
    sub_1800284B0(v36, 48, 79);
    sub_1800284B0(v36, 49, 73);
    sub_1800284B0(v36, 46, 76);
    if ( (unsigned int)sub_18010FCF0(v36) != 0 )
    {
      v25 = sub_1800AA550(a1);
      sub_180081F10(v25, (__int64)&off_18049F1E0, 16, 2, aFeatureVersion_11, Str);
      return 16;
    }
  }
  else
  {
    if ( (unsigned int)sub_18010FD30(Str) == 0 )
    {
      v12 = sub_1800AA550(a1);
      sub_180081F10(v12, (__int64)&off_18049F1E0, 16, 2, aFeatureVersion_4, Str);
      return 16;
    }
    v13 = -1;
    v14 = -1;
    do
      ++v14;
    while ( Str[v14] != 0 );
    if ( v14 > 0x200 )
    {
      v30 = 396;
      v15 = sub_1800AA550(a1);
      sub_180081F10(v15, (__int64)&off_18049F1E0, 6, 2, aFeatureVersion_5, Str, v30);
      return 6;
    }
    sub_180112A70(Str, v36);
  }
  if ( *a2 != 0 )
  {
    v26 = sub_1800AE640(a2[1191]);
    v27 = sub_1800B8840(v26);
    do
      ++v13;
    while ( v36[v13] != 0 );
    if ( (int)v13 > v27 )
    {
      v28 = sub_1800AE640(a2[1191]);
      v33 = (int)((float)(int)sub_1800B8840(v28) * 0.77436);
      v29 = sub_1800AA550(a1);
      sub_180081F10(v29, (__int64)&off_18049F1E0, 6, 2, aFeatureVersion_12, Str, v33);
      return 6;
    }
  }
  else
  {
    v16 = sub_1800AE630();
    v17 = sub_1800B8840(v16);
    do
      ++v13;
    while ( v36[v13] != 0 );
    if ( (int)v13 > v17 )
    {
      v18 = sub_1800AE630();
      v31 = (int)((float)(int)sub_1800B8840(v18) * 0.77436);
      v19 = sub_1800AA550(a1);
      sub_180081F10(v19, (__int64)&off_18049F1E0, 6, 2, aFeatureVersion_6, Str, v31);
      return 6;
    }
  }
  sub_18002F740((char *)a2 + 661, Str, 513);
  return 0;
}
