__int64 __fastcall sub_18020C9F0(unsigned int a1, int *a2, char *a3)
{
  __int64 v6; // rax
  int v8; // eax
  __int64 v9; // rcx
  char *v10; // rax
  __int64 v11; // rcx
  char *v12; // rax
  int v13; // ecx
  int v14; // r8d
  __int64 v15; // [rsp+30h] [rbp-18h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aCodeFormat_9, a3);
    return 3;
  }
  v8 = atoi(a3);
  if ( v8 > 2 )
  {
    v9 = sub_18021CA90(a1);
    v10 = aCodeFormat_10;
LABEL_7:
    sub_1801EBB00(v9, (__int64)&off_1804E84B0, 4, 2, v10, a3, 2);
    return 4;
  }
  if ( v8 < 0 )
  {
    v11 = sub_18021CA90(a1);
    v12 = aCodeFormat_11;
    v15 = 0;
LABEL_10:
    sub_1801EBB00(v11, (__int64)&off_1804E84B0, 5, 2, v12, a3, v15);
    return 5;
  }
  v13 = a2[1189];
  if ( v13 < 6 && v8 == 2 )
  {
    v9 = sub_18021CA90(a1);
    v10 = aForCodegenVers_1;
    goto LABEL_7;
  }
  if ( v13 >= 11 && v8 == 0 )
  {
    LODWORD(v15) = 1;
    v11 = sub_18021CA90(a1);
    v12 = aCodeFormat_12;
    goto LABEL_10;
  }
  v14 = 0;
  *a2 = v8;
  if ( v8 == 2 )
    v14 = 2;
  a2[1180] = v14;
  return 0;
}
