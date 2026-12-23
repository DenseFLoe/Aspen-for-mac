__int64 __fastcall sub_18020FC20(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v6; // rax
  int v8; // eax
  __int64 v9; // rdx
  int v10; // esi
  int v11; // ebp
  __int64 v12; // rcx
  int v13; // r14d
  unsigned int v14; // eax
  int v15; // r15d
  int v16; // r15d
  __int64 v17; // rcx
  char *v18; // rax
  unsigned int v19; // eax
  int v20; // r15d
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // [rsp+30h] [rbp-28h]
  int v24; // [rsp+30h] [rbp-28h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( *a3 == 0 || strcmp(a3, aNolimit_43) == 0 )
  {
    a2[614] = 0;
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_1801AC080(a3) != 0 )
    {
      v6 = sub_18021CA90(a1);
      sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aKeyLifeTime_9, a3);
      return 3;
    }
    v8 = atoi(a3);
    v9 = (unsigned int)a2[613];
    v10 = v8;
    if ( (int)v9 >= 0 )
    {
      v11 = sub_180217E10((unsigned int)a2[1189], v9);
      if ( v10 % v11 != 0 || v10 < v11 )
      {
        v22 = sub_18021CA90(a1);
        v24 = v11;
        sub_1801EBB00(v22, (__int64)&off_1804E84B0, 7, 2, aKeyLifeTime_13, aLifeTime_1, v24);
        return 7;
      }
      v12 = (unsigned int)a2[1189];
      v13 = (v10 + v11 / 2) / v11;
      if ( *a2 != 0 )
      {
        v19 = sub_180217E50(v12);
        v20 = sub_180219300(v19);
        if ( v13 > v20 )
        {
          v16 = v11 * v20;
          v17 = sub_18021CA90(a1);
          v18 = aKeyLifeTime_11;
          goto LABEL_15;
        }
      }
      else
      {
        v14 = sub_180217E40(v12);
        v15 = sub_180219300(v14);
        if ( v13 > v15 )
        {
          v16 = v11 * v15;
          v17 = sub_18021CA90(a1);
          v18 = aKeyLifeTime_10;
LABEL_15:
          v23 = v16;
          sub_1801EBB00(v17, (__int64)&off_1804E84B0, 4, 2, v18, a3, v23);
          return 4;
        }
      }
      if ( v13 < 0 )
      {
        v21 = sub_18021CA90(a1);
        sub_1801EBB00(v21, (__int64)&off_1804E84B0, 5, 2, aKeyLifeTime_12, a3, 0);
        return 5;
      }
    }
    a2[614] = v10;
    return 0;
  }
}
