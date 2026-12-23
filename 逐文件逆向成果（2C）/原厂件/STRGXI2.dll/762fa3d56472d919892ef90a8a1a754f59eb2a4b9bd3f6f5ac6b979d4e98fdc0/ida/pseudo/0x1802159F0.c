__int64 __fastcall sub_1802159F0(unsigned int a1, _DWORD *a2, _BYTE *a3)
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
  __int64 v16; // rcx
  unsigned int v17; // eax
  int v18; // eax
  unsigned int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned int v27; // eax
  int v28; // eax
  unsigned int v29; // eax
  __int64 v30; // rcx
  int v31; // [rsp+30h] [rbp-D0h]
  int v32; // [rsp+30h] [rbp-D0h]
  int v33; // [rsp+30h] [rbp-D0h]
  int v34; // [rsp+30h] [rbp-D0h]
  char v35[16]; // [rsp+40h] [rbp-C0h] BYREF
  char Str[512]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v37[1024]; // [rsp+250h] [rbp+150h] BYREF

  *(_WORD *)v35 = 0;
  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  memset(Str, 0, sizeof(Str));
  sub_18019E450(Str, a3, 512);
  if ( (unsigned int)sub_1801AC340((unsigned __int8 *)Str) != 0 )
    return 34;
  if ( (unsigned int)sub_180213DA0(Str, v35) != 0 )
  {
    v7 = sub_18021CA90(a1);
    sub_1801EBB00(v7, (__int64)&off_1804E84B0, 130, 2, aFeatureVersion_27, v35);
    return 130;
  }
  if ( (unsigned int)sub_1801ABD60(Str) != 0 )
  {
    v8 = sub_18021CA90(a1);
    sub_1801EBB00(v8, (__int64)&off_1804E84B0, 30, 2, aFeatureVersion_28, Str);
    return 30;
  }
  if ( (unsigned int)sub_1801AD800(Str) == 0 )
  {
    v9 = sub_18021CA90(a1);
    sub_1801EBB00(v9, (__int64)&off_1804E84B0, 30, 2, aFeatureVersion_29, Str);
    return 30;
  }
  if ( (unsigned int)sub_1802136E0(Str) != 0 )
  {
    v10 = sub_18021CA90(a1);
    sub_1801EBB00(v10, (__int64)&off_1804E84B0, 14, 2, aFeatureVersion_30, Str);
    return 14;
  }
  if ( strcmp(Str, aOil_9) == 0 )
  {
    v11 = sub_18021CA90(a1);
    sub_1801EBB00(v11, (__int64)&off_1804E84B0, 14, 2, aFeatureVersion_31, Str);
    return 14;
  }
  if ( (int)a2[1189] < 2 )
  {
    sub_1801AC100(Str);
    if ( strchr(Str, 79) != nullptr )
    {
      v21 = sub_18021CA90(a1);
      sub_1801EBB00(v21, (__int64)&off_1804E84B0, 16, 2, aFeatureVersion_35, Str);
      return 16;
    }
    if ( strchr(Str, 73) != nullptr )
    {
      v22 = sub_18021CA90(a1);
      sub_1801EBB00(v22, (__int64)&off_1804E84B0, 16, 2, aFeatureVersion_36, Str);
      return 16;
    }
    if ( strchr(Str, 76) != nullptr )
    {
      v23 = sub_18021CA90(a1);
      sub_1801EBB00(v23, (__int64)&off_1804E84B0, 16, 2, aFeatureVersion_37, Str);
      return 16;
    }
    v13 = -1;
    v24 = -1;
    do
      ++v24;
    while ( Str[v24] != 0 );
    if ( v24 > 0x200 )
    {
      v33 = 396;
      v25 = sub_18021CA90(a1);
      sub_1801EBB00(v25, (__int64)&off_1804E84B0, 6, 2, aFeatureVersion_38, a3, v33);
      return 6;
    }
    sub_18019E450(v37, Str, 1024);
    sub_1801AC050(v37, 48, 79);
    sub_1801AC050(v37, 49, 73);
    sub_1801AC050(v37, 46, 76);
    if ( (unsigned int)sub_180213750(v37) != 0 )
    {
      v26 = sub_18021CA90(a1);
      sub_1801EBB00(v26, (__int64)&off_1804E84B0, 16, 2, aFeatureVersion_39, Str);
      return 16;
    }
  }
  else
  {
    if ( (unsigned int)sub_180213790(Str) == 0 )
    {
      v12 = sub_18021CA90(a1);
      sub_1801EBB00(v12, (__int64)&off_1804E84B0, 16, 2, aFeatureVersion_32, Str);
      return 16;
    }
    v13 = -1;
    v14 = -1;
    do
      ++v14;
    while ( Str[v14] != 0 );
    if ( v14 > 0x200 )
    {
      v31 = 396;
      v15 = sub_18021CA90(a1);
      sub_1801EBB00(v15, (__int64)&off_1804E84B0, 6, 2, aFeatureVersion_33, Str, v31);
      return 6;
    }
    sub_180219BD0(Str, v37);
  }
  v16 = (unsigned int)a2[1189];
  if ( *a2 != 0 )
  {
    v27 = sub_180217AF0(v16);
    v28 = sub_180219300(v27);
    do
      ++v13;
    while ( v37[v13] != 0 );
    if ( (int)v13 > v28 )
    {
      v29 = sub_180217AF0((unsigned int)a2[1189]);
      v34 = (int)((float)(int)sub_180219300(v29) * 0.77436);
      v30 = sub_18021CA90(a1);
      sub_1801EBB00(v30, (__int64)&off_1804E84B0, 6, 2, aFeatureVersion_40, Str, v34);
      return 6;
    }
  }
  else
  {
    v17 = sub_180217AE0(v16);
    v18 = sub_180219300(v17);
    do
      ++v13;
    while ( v37[v13] != 0 );
    if ( (int)v13 > v18 )
    {
      v19 = sub_180217AE0((unsigned int)a2[1189]);
      v32 = (int)((float)(int)sub_180219300(v19) * 0.77436);
      v20 = sub_18021CA90(a1);
      sub_1801EBB00(v20, (__int64)&off_1804E84B0, 6, 2, aFeatureVersion_34, Str, v32);
      return 6;
    }
  }
  sub_18019E450((char *)a2 + 661, Str, 513);
  return 0;
}
