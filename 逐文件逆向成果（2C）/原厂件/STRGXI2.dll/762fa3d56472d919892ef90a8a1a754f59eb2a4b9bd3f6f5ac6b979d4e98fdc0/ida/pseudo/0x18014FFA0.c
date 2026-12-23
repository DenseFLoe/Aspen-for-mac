__int64 __fastcall sub_18014FFA0(unsigned int a1, int *a2, char *a3, int a4)
{
  __int64 v4; // rsi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v12; // rax
  int v13; // eax
  int v14; // ecx
  int v15; // r14d
  int v16; // eax
  int v17; // eax
  int v18; // ebx
  __int64 v19; // rcx
  char *v20; // rax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  int v25; // [rsp+30h] [rbp-58h]
  char Buffer[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v27; // [rsp+48h] [rbp-40h]
  int v28; // [rsp+50h] [rbp-38h]

  v4 = a4;
  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  *(_QWORD *)Buffer = 0;
  v27 = 0;
  v28 = 0;
  snprintf(Buffer, 0x13u, "%d", a4);
  if ( (int)v4 > a2[1192] - 1 )
  {
    v25 = a2[1192] - 1;
    v8 = sub_18013E400(a1);
    sub_180145D00(v8, (__int64)&off_1804B3C20, 4, 2, aFeatureNumber_3, Buffer, v25);
    return 4;
  }
  if ( (int)v4 < 0 )
  {
    v9 = sub_18013E400(a1);
    sub_180145D00(v9, (__int64)&off_1804B3C20, 5, 2, aFeatureNumber_4, Buffer, 0);
    return 5;
  }
  if ( a2[1193] != 1 && (_DWORD)v4 != 0 )
  {
    v10 = sub_18013E400(a1);
    sub_180145D00(v10, (__int64)&off_1804B3C20, 4, 2, aFeatureNoForSi_0, Buffer, 0);
    return 4;
  }
  if ( *a2 == 2 )
    return sub_1801524F0(a1, a2, a3, (unsigned int)v4);
  if ( *a3 != 0 && strcmp(a3, aNolimit_25) != 0 )
  {
    if ( (unsigned int)sub_18014B650(a3) != 0 )
    {
      v12 = sub_18013E400(a1);
      sub_180145D00(v12, (__int64)&off_1804B3C20, 3, 2, aHardLimit_8, a3);
      return 3;
    }
    v13 = atoi(a3);
    v14 = a2[1189];
    v15 = v13;
    if ( *a2 != 0 )
    {
      v21 = sub_180140280(v14);
      if ( v15 > (int)(sub_18014ACC0(v21) - 1) )
      {
        v22 = sub_180140280(a2[1189]);
        v18 = sub_18014ACC0(v22) - 1;
        v19 = sub_18013E400(a1);
        v20 = aHardLimit_10;
        goto LABEL_21;
      }
    }
    else
    {
      v16 = sub_180140260(v14);
      if ( v15 > (int)(sub_18014ACC0(v16) - 1) )
      {
        v17 = sub_180140260(a2[1189]);
        v18 = sub_18014ACC0(v17) - 1;
        v19 = sub_18013E400(a1);
        v20 = aHardLimit_9;
LABEL_21:
        sub_180145D00(v19, (__int64)&off_1804B3C20, 4, 2, v20, a3, v18);
        return 4;
      }
    }
    if ( v15 < 0 )
    {
      v23 = sub_18013E400(a1);
      sub_180145D00(v23, (__int64)&off_1804B3C20, 5, 2, aHardLimit_11, a3, 0);
      return 5;
    }
    a2[v4 + 426] = v15;
    return 0;
  }
  if ( (unsigned int)sub_18013EB30(a1, a2) == 0
    || (LOBYTE(v24) = sub_180141050(a1, (__int64)a2), v24 != 0)
    || a2[1184] != 1 )
  {
    a2[v4 + 426] = 2097150;
    return 0;
  }
  return 30;
}
