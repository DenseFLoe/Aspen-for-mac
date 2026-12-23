__int64 __fastcall sub_1801524F0(unsigned int a1, _DWORD *a2, char *a3, int a4)
{
  __int64 v4; // rsi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  char *v11; // rax
  int v12; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // [rsp+30h] [rbp-58h]
  char Buffer[24]; // [rsp+40h] [rbp-48h] BYREF

  v4 = a4;
  if ( a2 != nullptr && a3 != nullptr )
  {
    snprintf(Buffer, 0x13u, "%d", a4);
    if ( (int)v4 > a2[1192] - 1 )
    {
      v18 = a2[1192] - 1;
      v8 = sub_18013E400(a1);
      sub_180145D00(v8, (__int64)&off_1804B3C20, 4, 2, aFeatureNumber_5, Buffer, v18);
      return 4;
    }
    if ( (int)v4 < 0 )
    {
      v9 = sub_18013E400(a1);
      sub_180145D00(v9, (__int64)&off_1804B3C20, 5, 2, aFeatureNumber_6, Buffer, 0);
      return 5;
    }
    if ( a2[34] == 1 )
    {
      if ( (unsigned int)sub_18014B650(a3) != 0 )
      {
        v10 = sub_18013E400(a1);
        v11 = aHardLimit_12;
LABEL_25:
        sub_180145D00(v10, (__int64)&off_1804B3C20, 3, 2, v11, a3);
        return 3;
      }
      v12 = atoi(a3);
      if ( v12 != 0 )
      {
        if ( v12 == 1 )
          goto LABEL_12;
        return 1;
      }
    }
    else
    {
      if ( a2[2] == 0 )
      {
        if ( *a3 != 0 && strcmp(a3, aNolimit_28) != 0 )
        {
          if ( (unsigned int)sub_18014B650(a3) != 0 )
          {
            v10 = sub_18013E400(a1);
            v11 = aHardLimit_14;
            goto LABEL_25;
          }
          v15 = atoi(a3);
          if ( v15 > 126 )
          {
            v16 = sub_18013E400(a1);
            sub_180145D00(v16, (__int64)&off_1804B3C20, 4, 2, aHardLimit_15, a3, 126);
            return 4;
          }
          if ( v15 < 0 )
          {
            v17 = sub_18013E400(a1);
            sub_180145D00(v17, (__int64)&off_1804B3C20, 5, 2, aHardLimit_16, a3, 0);
            return 5;
          }
          a2[v4 + 426] = v15;
LABEL_13:
          a2[489] = 2097150;
          return 0;
        }
LABEL_12:
        a2[v4 + 426] = 2097150;
        goto LABEL_13;
      }
      if ( (unsigned int)sub_18014B650(a3) != 0 )
      {
        v10 = sub_18013E400(a1);
        v11 = aHardLimit_13;
        goto LABEL_25;
      }
      v14 = atoi(a3);
      if ( v14 != 0 )
      {
        if ( v14 == 1 )
          goto LABEL_12;
        return 1;
      }
    }
    a2[v4 + 426] = 0;
    goto LABEL_13;
  }
  return 30;
}
