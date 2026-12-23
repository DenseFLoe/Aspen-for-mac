__int64 __fastcall sub_1801094C0(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v6; // rax
  int v8; // eax
  int v9; // edi
  __int64 v10; // rcx
  char *v11; // rax
  int v12; // ebp
  __int64 v13; // rcx
  char *v14; // rax
  int v15; // [rsp+30h] [rbp-18h]
  int v16; // [rsp+30h] [rbp-18h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( *a3 == 0 || strcmp(a3, aNolimit_5) == 0 || strcmp(a3, aNoRestrict_0) == 0 )
  {
    a2[1187] = 0;
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_1800284E0(a3) != 0 )
    {
      v6 = sub_1800AA550(a1);
      sub_180081F10(v6, (__int64)&off_18049F1E0, 3, 2, aCommuterMaxChe, a3);
      return 3;
    }
    v8 = atoi(a3);
    v9 = v8;
    if ( *a2 == 0 )
    {
      if ( v8 < 1 )
      {
        v10 = sub_1800AA550(a1);
        v11 = aCommuterMaxChe_0;
LABEL_17:
        v15 = 1;
        sub_180081F10(v10, (__int64)&off_18049F1E0, 5, 2, v11, a3, v15);
        return 5;
      }
      v12 = sub_1800AEE40(a2[1191]);
      if ( v9 > v12 )
      {
        v13 = sub_1800AA550(a1);
        v14 = aCommuterMaxChe_1;
LABEL_20:
        v16 = v12;
        sub_180081F10(v13, (__int64)&off_18049F1E0, 4, 2, v14, a3, v16);
        return 4;
      }
      a2[1187] = v9;
    }
    if ( *a2 == 1 )
    {
      if ( v9 < 1 )
      {
        v10 = sub_1800AA550(a1);
        v11 = aCommuterMaxChe_2;
        goto LABEL_17;
      }
      v12 = sub_1800AEE20(a2[1191]);
      if ( v9 > v12 )
      {
        v13 = sub_1800AA550(a1);
        v14 = aCommuterMaxChe_3;
        goto LABEL_20;
      }
      a2[1187] = v9;
    }
    return 0;
  }
}
