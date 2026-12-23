__int64 __fastcall sub_180156F00(unsigned int a1, _DWORD *a2, _BYTE *a3)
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
  sub_180154A30(Str, a3, 512);
  if ( (unsigned int)sub_18014B910((unsigned __int8 *)Str) != 0 )
    return 34;
  if ( (unsigned int)sub_180154980(Str, v34) != 0 )
  {
    v7 = sub_18013E400(a1);
    sub_180145D00(v7, (__int64)&off_1804B3C20, 130, 2, aFeatureVersion_13, v34);
    return 130;
  }
  if ( (unsigned int)sub_18014B330(Str) != 0 )
  {
    v8 = sub_18013E400(a1);
    sub_180145D00(v8, (__int64)&off_1804B3C20, 30, 2, aFeatureVersion_14, Str);
    return 30;
  }
  if ( (unsigned int)sub_1801485D0(Str) == 0 )
  {
    v9 = sub_18013E400(a1);
    sub_180145D00(v9, (__int64)&off_1804B3C20, 30, 2, aFeatureVersion_15, Str);
    return 30;
  }
  if ( (unsigned int)sub_1801542C0(Str) != 0 )
  {
    v10 = sub_18013E400(a1);
    sub_180145D00(v10, (__int64)&off_1804B3C20, 14, 2, aFeatureVersion_16, Str);
    return 14;
  }
  if ( strcmp(Str, aOil_7) == 0 )
  {
    v11 = sub_18013E400(a1);
    sub_180145D00(v11, (__int64)&off_1804B3C20, 14, 2, aFeatureVersion_17, Str);
    return 14;
  }
  if ( (int)a2[1189] < 2 )
  {
    sub_18014B6D0(Str);
    if ( strchr(Str, 79) != nullptr )
    {
      v20 = sub_18013E400(a1);
      sub_180145D00(v20, (__int64)&off_1804B3C20, 16, 2, aFeatureVersion_21, Str);
      return 16;
    }
    if ( strchr(Str, 73) != nullptr )
    {
      v21 = sub_18013E400(a1);
      sub_180145D00(v21, (__int64)&off_1804B3C20, 16, 2, aFeatureVersion_22, Str);
      return 16;
    }
    if ( strchr(Str, 76) != nullptr )
    {
      v22 = sub_18013E400(a1);
      sub_180145D00(v22, (__int64)&off_1804B3C20, 16, 2, aFeatureVersion_23, Str);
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
      v24 = sub_18013E400(a1);
      sub_180145D00(v24, (__int64)&off_1804B3C20, 6, 2, aFeatureVersion_24, a3, v32);
      return 6;
    }
    sub_180154A30(v36, Str, 1024);
    sub_18014B620(v36, 48, 79);
    sub_18014B620(v36, 49, 73);
    sub_18014B620(v36, 46, 76);
    if ( (unsigned int)sub_180154330(v36) != 0 )
    {
      v25 = sub_18013E400(a1);
      sub_180145D00(v25, (__int64)&off_1804B3C20, 16, 2, aFeatureVersion_25, Str);
      return 16;
    }
  }
  else
  {
    if ( (unsigned int)sub_180154370(Str) == 0 )
    {
      v12 = sub_18013E400(a1);
      sub_180145D00(v12, (__int64)&off_1804B3C20, 16, 2, aFeatureVersion_18, Str);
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
      v15 = sub_18013E400(a1);
      sub_180145D00(v15, (__int64)&off_1804B3C20, 6, 2, aFeatureVersion_19, Str, v30);
      return 6;
    }
    sub_18015EA40(Str, v36);
  }
  if ( *a2 != 0 )
  {
    v26 = sub_180140020(a2[1189]);
    v27 = sub_18014ACC0(v26);
    do
      ++v13;
    while ( v36[v13] != 0 );
    if ( (int)v13 > v27 )
    {
      v28 = sub_180140020(a2[1189]);
      v33 = (int)((float)(int)sub_18014ACC0(v28) * 0.77436);
      v29 = sub_18013E400(a1);
      sub_180145D00(v29, (__int64)&off_1804B3C20, 6, 2, aFeatureVersion_26, Str, v33);
      return 6;
    }
  }
  else
  {
    v16 = sub_180140010();
    v17 = sub_18014ACC0(v16);
    do
      ++v13;
    while ( v36[v13] != 0 );
    if ( (int)v13 > v17 )
    {
      v18 = sub_180140010();
      v31 = (int)((float)(int)sub_18014ACC0(v18) * 0.77436);
      v19 = sub_18013E400(a1);
      sub_180145D00(v19, (__int64)&off_1804B3C20, 6, 2, aFeatureVersion_20, Str, v31);
      return 6;
    }
  }
  sub_180154A30((char *)a2 + 661, Str, 513);
  return 0;
}
