__int64 __fastcall sub_18020CD40(unsigned int a1, unsigned int *a2, char *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  int v8; // edi
  unsigned int v9; // eax
  int v10; // ebx
  __int64 v11; // rax
  __int64 v13; // rax
  int v14; // edi
  __int64 v15; // rdx
  int v16; // ebp
  int v17; // r15d
  unsigned int v18; // eax
  int v19; // eax
  int v20; // ebx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // [rsp+30h] [rbp-28h]
  int v25; // [rsp+30h] [rbp-28h]
  int v26; // [rsp+30h] [rbp-28h]
  int v27; // [rsp+30h] [rbp-28h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( *a3 == 0 || strcmp(a3, aNolimit_38) == 0 )
  {
    a2[1196] = 0xFFFFFFFF;
    return 0;
  }
  else
  {
    v6 = -1;
    do
      ++v6;
    while ( a3[v6] != 0 );
    if ( (int)v6 > 10 )
    {
      v7 = a2[1195];
      if ( (unsigned int)v7 <= 4 )
      {
        v8 = sub_18018B150(10, v7);
        v9 = sub_180218230(a2[1189]);
        v10 = v8 * (sub_180219300(v9) - 1);
        v11 = sub_18021CA90(a1);
        v24 = v10;
        sub_1801EBB00(v11, (__int64)&off_1804E84B0, 4, 2, aCapacity_11, a3, v24);
        return 4;
      }
    }
    if ( (unsigned int)sub_1801AC080(a3) != 0 )
    {
      v13 = sub_18021CA90(a1);
      sub_1801EBB00(v13, (__int64)&off_1804E84B0, 3, 2, aCapacity_12, a3);
      return 3;
    }
    v14 = atoi(a3);
    if ( v14 == -1 )
    {
      a2[1196] = 0xFFFFFFFF;
      return 0;
    }
    v15 = a2[1195];
    if ( (unsigned int)v15 <= 4 )
    {
      v16 = sub_18018B150(10, v15);
      v17 = v14 / v16;
      if ( v14 % v16 != 0 || v14 < v16 && v14 != 0 )
      {
        v23 = sub_18021CA90(a1);
        v27 = v16;
        sub_1801EBB00(v23, (__int64)&off_1804E84B0, 7, 2, aCapacity_16, aCapacity_15, v27);
        return 7;
      }
      v18 = sub_180218230(a2[1189]);
      v19 = sub_180219300(v18);
      if ( v17 >= v19 )
      {
        v20 = v16 * (v19 - 1);
        v21 = sub_18021CA90(a1);
        v25 = v20;
        sub_1801EBB00(v21, (__int64)&off_1804E84B0, 4, 2, aCapacity_13, a3, v25);
        return 4;
      }
      if ( v17 < 0 )
      {
        v22 = sub_18021CA90(a1);
        v26 = 1;
        sub_1801EBB00(v22, (__int64)&off_1804E84B0, 5, 2, aCapacity_14, a3, v26);
        return 5;
      }
    }
    a2[1196] = v14;
    return 0;
  }
}
