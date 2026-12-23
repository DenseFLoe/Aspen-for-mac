__int64 __fastcall sub_18020C140(unsigned int a1, _DWORD *a2, char *a3)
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
  if ( *a3 == 0 || strcmp(a3, aNolimit_37) == 0 || strcmp(a3, aNoRestrict_4) == 0 )
  {
    a2[1185] = 0;
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_1801AC080(a3) != 0 )
    {
      v6 = sub_18021CA90(a1);
      sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aCommuterMaxChe_9, a3);
      return 3;
    }
    v8 = atoi(a3);
    v9 = v8;
    if ( *a2 == 0 )
    {
      if ( v8 < 1 )
      {
        v10 = sub_18021CA90(a1);
        v11 = aCommuterMaxChe_10;
LABEL_17:
        v15 = 1;
        sub_1801EBB00(v10, (__int64)&off_1804E84B0, 5, 2, v11, a3, v15);
        return 5;
      }
      v12 = sub_1802182F0((unsigned int)a2[1189]);
      if ( v9 > v12 )
      {
        v13 = sub_18021CA90(a1);
        v14 = aCommuterMaxChe_11;
LABEL_20:
        v16 = v12;
        sub_1801EBB00(v13, (__int64)&off_1804E84B0, 4, 2, v14, a3, v16);
        return 4;
      }
      a2[1185] = v9;
    }
    if ( *a2 == 1 )
    {
      if ( v9 < 1 )
      {
        v10 = sub_18021CA90(a1);
        v11 = aCommuterMaxChe_12;
        goto LABEL_17;
      }
      v12 = sub_1802182D0((unsigned int)a2[1189]);
      if ( v9 > v12 )
      {
        v13 = sub_18021CA90(a1);
        v14 = aCommuterMaxChe_13;
        goto LABEL_20;
      }
      a2[1185] = v9;
    }
    return 0;
  }
}
