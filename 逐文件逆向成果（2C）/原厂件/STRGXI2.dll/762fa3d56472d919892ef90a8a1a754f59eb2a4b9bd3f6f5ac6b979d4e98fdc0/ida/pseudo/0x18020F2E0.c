__int64 __fastcall sub_18020F2E0(unsigned int a1, _DWORD *a2, char *a3, int a4)
{
  __int64 v4; // rsi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  int v15; // r14d
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // ebx
  __int64 v19; // rcx
  char *v20; // rax
  unsigned int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rcx
  int v24; // [rsp+30h] [rbp-58h]
  char Buffer[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v26; // [rsp+48h] [rbp-40h]
  int v27; // [rsp+50h] [rbp-38h]

  v4 = a4;
  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  *(_QWORD *)Buffer = 0;
  v26 = 0;
  v27 = 0;
  snprintf(Buffer, 0x13u, "%d", a4);
  if ( (int)v4 > a2[1192] - 1 )
  {
    v24 = a2[1192] - 1;
    v8 = sub_18021CA90(a1);
    sub_1801EBB00(v8, (__int64)&off_1804E84B0, 4, 2, aFeatureNumber_7, Buffer, v24);
    return 4;
  }
  if ( (int)v4 < 0 )
  {
    v9 = sub_18021CA90(a1);
    sub_1801EBB00(v9, (__int64)&off_1804E84B0, 5, 2, aFeatureNumber_8, Buffer, 0);
    return 5;
  }
  if ( a2[1193] != 1 && (_DWORD)v4 != 0 )
  {
    v10 = sub_18021CA90(a1);
    sub_1801EBB00(v10, (__int64)&off_1804E84B0, 4, 2, aFeatureNoForSi_1, Buffer, 0);
    return 4;
  }
  if ( *a2 == 2 )
    return sub_180211830(a1, a2, a3, (unsigned int)v4);
  if ( *a3 != 0 && strcmp(a3, aNolimit_41) != 0 )
  {
    if ( (unsigned int)sub_1801AC080(a3) != 0 )
    {
      v12 = sub_18021CA90(a1);
      sub_1801EBB00(v12, (__int64)&off_1804E84B0, 3, 2, aHardLimit_17, a3);
      return 3;
    }
    v13 = atoi(a3);
    v14 = (unsigned int)a2[1189];
    v15 = v13;
    if ( *a2 != 0 )
    {
      v21 = sub_180217D50(v14);
      if ( v15 > (int)(sub_180219300(v21) - 1) )
      {
        v22 = sub_180217D50((unsigned int)a2[1189]);
        v18 = sub_180219300(v22) - 1;
        v19 = sub_18021CA90(a1);
        v20 = aHardLimit_19;
        goto LABEL_21;
      }
    }
    else
    {
      v16 = sub_180217D30(v14);
      if ( v15 > (int)(sub_180219300(v16) - 1) )
      {
        v17 = sub_180217D30((unsigned int)a2[1189]);
        v18 = sub_180219300(v17) - 1;
        v19 = sub_18021CA90(a1);
        v20 = aHardLimit_18;
LABEL_21:
        sub_1801EBB00(v19, (__int64)&off_1804E84B0, 4, 2, v20, a3, v18);
        return 4;
      }
    }
    if ( v15 < 0 )
    {
      v23 = sub_18021CA90(a1);
      sub_1801EBB00(v23, (__int64)&off_1804E84B0, 5, 2, aHardLimit_20, a3, 0);
      return 5;
    }
    a2[v4 + 426] = v15;
    return 0;
  }
  if ( (unsigned int)sub_1802165D0(a1, a2) == 0 || (unsigned int)sub_180218B20(a1, a2) != 0 || a2[1184] != 1 )
  {
    a2[v4 + 426] = 2097150;
    return 0;
  }
  return 30;
}
