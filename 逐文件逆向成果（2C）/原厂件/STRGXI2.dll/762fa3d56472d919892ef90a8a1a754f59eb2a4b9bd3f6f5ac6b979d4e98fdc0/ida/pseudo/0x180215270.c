__int64 __fastcall sub_180215270(__int64 a1, _DWORD *a2, const char *a3)
{
  unsigned int v5; // r14d
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rax
  size_t v8; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r15
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  int v21; // ebx
  int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // eax
  int v27; // eax
  unsigned int v28; // eax
  __int64 v29; // rcx
  unsigned int v30; // eax
  int v31; // eax
  unsigned int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  unsigned int v38; // eax
  int v39; // eax
  unsigned int v40; // eax
  __int64 v41; // rcx
  unsigned int v42; // eax
  int v43; // eax
  unsigned int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rax
  int v47; // [rsp+30h] [rbp-D0h]
  int v48; // [rsp+30h] [rbp-D0h]
  int v49; // [rsp+30h] [rbp-D0h]
  int v50; // [rsp+30h] [rbp-D0h]
  char v51[16]; // [rsp+40h] [rbp-C0h] BYREF
  char Destination[528]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v53[1024]; // [rsp+260h] [rbp+160h] BYREF

  v5 = a1;
  *(_WORD *)v51 = 0;
  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( *a3 == 0 || *a3 == 10 )
  {
    v46 = sub_18021CA90(a1);
    sub_1801EBB00(v46, (__int64)&off_1804E84B0, 2, 2);
    return 2;
  }
  memset(Destination, 0, 0x201u);
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( a3[v7] != 0 );
  if ( v7 <= 0x200 )
  {
    v8 = -1;
    do
      ++v8;
    while ( a3[v8] != 0 );
  }
  else
  {
    v8 = 512;
  }
  strncpy(Destination, a3, v8);
  if ( (unsigned int)sub_1801AC340((unsigned __int8 *)Destination) != 0 )
    return 34;
  if ( Destination[0] == 0 )
  {
    v10 = sub_18021CA90(v5);
    sub_1801EBB00(v10, (__int64)&off_1804E84B0, 2, 2);
    return 2;
  }
  if ( (unsigned int)sub_180213DA0(Destination, v51) != 0 )
  {
    v11 = sub_18021CA90(v5);
    sub_1801EBB00(v11, (__int64)&off_1804E84B0, 130, 2, aFeatureName_19, v51);
    return 130;
  }
  if ( (unsigned int)sub_1801ABD60(Destination) != 0 )
  {
    v12 = sub_18021CA90(v5);
    sub_1801EBB00(v12, (__int64)&off_1804E84B0, 30, 2, aFeatureNameCon_3, Destination);
    return 30;
  }
  if ( (unsigned int)sub_1801AD800(Destination) == 0 )
  {
    v13 = sub_18021CA90(v5);
    sub_1801EBB00(v13, (__int64)&off_1804E84B0, 30, 2, aFeatureNameCon_4, Destination);
    return 30;
  }
  if ( (unsigned int)sub_1802136E0(Destination) != 0 )
  {
    v14 = sub_18021CA90(v5);
    sub_1801EBB00(v14, (__int64)&off_1804E84B0, 14, 2, aFeatureName_20, Destination);
    return 14;
  }
  if ( strcmp(Destination, a011_8) == 0 )
  {
    v15 = sub_18021CA90(v5);
    sub_1801EBB00(v15, (__int64)&off_1804E84B0, 14, 2, aFeatureName_21, Destination);
    return 14;
  }
  if ( *a2 != 2 )
  {
    if ( (int)a2[1189] < 2 )
    {
      sub_1801AC100(Destination);
      if ( (unsigned int)sub_180213750(Destination) != 0 )
      {
        v34 = sub_18021CA90(v5);
        sub_1801EBB00(v34, (__int64)&off_1804E84B0, 16, 2, aFeatureName_25, Destination);
        return 16;
      }
      v35 = -1;
      do
        ++v35;
      while ( Destination[v35] != 0 );
      if ( v35 > 0x200 )
      {
        v36 = sub_18021CA90(v5);
        sub_1801EBB00(v36, (__int64)&off_1804E84B0, 6, 2, aFeatureName_26, Destination, 512);
        return 6;
      }
      v37 = (unsigned int)a2[1189];
      if ( *a2 != 0 )
      {
        v42 = sub_180217A80(v37);
        v43 = sub_180219300(v42);
        do
          ++v6;
        while ( Destination[v6] != 0 );
        if ( (int)v6 > v43 )
        {
          v44 = sub_180217A80((unsigned int)a2[1189]);
          v50 = sub_180219300(v44);
          v45 = sub_18021CA90(v5);
          sub_1801EBB00(v45, (__int64)&off_1804E84B0, 6, 2, aFeatureName_28, Destination, v50);
          return 6;
        }
      }
      else
      {
        v38 = sub_180217A10(v37);
        v39 = sub_180219300(v38);
        do
          ++v6;
        while ( Destination[v6] != 0 );
        if ( (int)v6 > v39 )
        {
          v40 = sub_180217A10((unsigned int)a2[1189]);
          v49 = sub_180219300(v40);
          v41 = sub_18021CA90(v5);
          sub_1801EBB00(v41, (__int64)&off_1804E84B0, 6, 2, aFeatureName_27, a3, v49);
          return 6;
        }
      }
    }
    else
    {
      if ( (unsigned int)sub_180213790(Destination) == 0 )
      {
        v25 = sub_18021CA90(v5);
        sub_1801EBB00(v25, (__int64)&off_1804E84B0, 16, 2, aFeatureName_22, Destination);
        return 16;
      }
      sub_180219BD0(a3, v53);
      if ( *a2 != 0 )
      {
        if ( *a2 == 1 )
        {
          v30 = sub_180217A80((unsigned int)a2[1189]);
          v31 = sub_180219300(v30);
          do
            ++v6;
          while ( v53[v6] != 0 );
          if ( (int)v6 > v31 )
          {
            v32 = sub_180217A80((unsigned int)a2[1189]);
            v48 = (int)((float)(int)sub_180219300(v32) * 0.77436);
            v33 = sub_18021CA90(v5);
            sub_1801EBB00(v33, (__int64)&off_1804E84B0, 6, 2, aFeatureName_24, a3, v48);
            return 6;
          }
        }
      }
      else
      {
        v26 = sub_180217A10((unsigned int)a2[1189]);
        v27 = sub_180219300(v26);
        do
          ++v6;
        while ( v53[v6] != 0 );
        if ( (int)v6 > v27 )
        {
          v28 = sub_180217A10((unsigned int)a2[1189]);
          v47 = (int)((float)(int)sub_180219300(v28) * 0.77436);
          v29 = sub_18021CA90(v5);
          sub_1801EBB00(v29, (__int64)&off_1804E84B0, 6, 2, aFeatureName_23, a3, v47);
          return 6;
        }
      }
    }
LABEL_41:
    sub_18019E450(a2 + 37, Destination, 513);
    return 0;
  }
  v16 = (unsigned int)sub_180224110((unsigned int)a2[1189]);
  v17 = (unsigned int)sub_180224990(v16);
  if ( (unsigned int)sub_1801AC080(Destination) == 0 )
  {
    if ( Destination[0] != 48 )
      goto LABEL_78;
    v18 = -1;
    do
      ++v18;
    while ( Destination[v18] != 0 );
    if ( v18 <= 2 )
    {
LABEL_78:
      do
        ++v6;
      while ( Destination[v6] != 0 );
      if ( v6 > v17 )
      {
        v19 = sub_18021CA90(v5);
        sub_1801EBB00(v19, (__int64)&off_1804E84B0, 6, 2, aError_180, Destination, v17);
        return 6;
      }
      if ( v6 < 2 )
      {
        v20 = sub_18021CA90(v5);
        sub_1801EBB00(v20, (__int64)&off_1804E84B0, 30, 2, aFeatureNameMus_1, Destination);
        return 30;
      }
      if ( a2[1193] == 1 )
      {
        v21 = atoi(a3) + a2[1192] - 1;
        if ( v21 > (int)sub_1802249B0((unsigned int)v16) )
        {
          v22 = sub_1802249B0((unsigned int)v16) + 1 - a2[1192];
          v23 = sub_18021CA90(v5);
          sub_1801EBB00(v23, (__int64)&off_1804E84B0, 71, 2, aError_181, v22);
          return 71;
        }
      }
      goto LABEL_41;
    }
  }
  v24 = sub_18021CA90(v5);
  sub_1801EBB00(v24, (__int64)&off_1804E84B0, 3, 2, aCodeFormat_13, Destination);
  return 3;
}
