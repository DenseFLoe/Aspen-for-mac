__int64 __fastcall sub_18010C660(unsigned int a1, int *a2, char *a3, int a4)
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
  if ( (int)v4 > a2[1194] - 1 )
  {
    v25 = a2[1194] - 1;
    v8 = sub_1800AA550(a1);
    sub_180081F10(v8, (__int64)&off_18049F1E0, 4, 2, aFeatureNumber, Buffer, v25);
    return 4;
  }
  if ( (int)v4 < 0 )
  {
    v9 = sub_1800AA550(a1);
    sub_180081F10(v9, (__int64)&off_18049F1E0, 5, 2, aFeatureNumber_0, Buffer, 0);
    return 5;
  }
  if ( a2[1195] != 1 && (_DWORD)v4 != 0 )
  {
    v10 = sub_1800AA550(a1);
    sub_180081F10(v10, (__int64)&off_18049F1E0, 4, 2, aFeatureNoForSi, Buffer, 0);
    return 4;
  }
  if ( *a2 == 2 )
    return sub_18010E650(a1, a2, a3, (unsigned int)v4);
  if ( *a3 != 0 && strcmp(a3, aNolimit_9) != 0 )
  {
    if ( (unsigned int)sub_1800284E0(a3) != 0 )
    {
      v12 = sub_1800AA550(a1);
      sub_180081F10(v12, (__int64)&off_18049F1E0, 3, 2, aHardLimit, a3);
      return 3;
    }
    v13 = atoi(a3);
    v14 = a2[1191];
    v15 = v13;
    if ( *a2 != 0 )
    {
      v21 = sub_1800AE8A0(v14);
      if ( v15 > (int)(sub_1800B8840(v21) - 1) )
      {
        v22 = sub_1800AE8A0(a2[1191]);
        v18 = sub_1800B8840(v22) - 1;
        v19 = sub_1800AA550(a1);
        v20 = aHardLimit_1;
        goto LABEL_21;
      }
    }
    else
    {
      v16 = sub_1800AE880(v14);
      if ( v15 > (int)(sub_1800B8840(v16) - 1) )
      {
        v17 = sub_1800AE880(a2[1191]);
        v18 = sub_1800B8840(v17) - 1;
        v19 = sub_1800AA550(a1);
        v20 = aHardLimit_0;
LABEL_21:
        sub_180081F10(v19, (__int64)&off_18049F1E0, 4, 2, v20, a3, v18);
        return 4;
      }
    }
    if ( v15 < 0 )
    {
      v23 = sub_1800AA550(a1);
      sub_180081F10(v23, (__int64)&off_18049F1E0, 5, 2, aHardLimit_2, a3, 0);
      return 5;
    }
    a2[v4 + 426] = v15;
    return 0;
  }
  if ( (unsigned int)sub_1800AD3A0(a1, a2) == 0
    || (LOBYTE(v24) = sub_1800AF670(a1, (__int64)a2), v24 != 0)
    || a2[1186] != 1 )
  {
    a2[v4 + 426] = 2097150;
    return 0;
  }
  return 30;
}
