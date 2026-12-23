__int64 __fastcall sub_18020BB50(unsigned int a1, unsigned int *a2, char *a3)
{
  __int64 v6; // rax
  int v8; // edi
  unsigned int v9; // eax
  int v10; // eax
  int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // [rsp+30h] [rbp-18h]
  int v15; // [rsp+30h] [rbp-18h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aNoOfFeatures_5, a3);
    return 3;
  }
  v8 = atoi(a3);
  v9 = sub_180224110(a2[1189]);
  v10 = sub_180224970(v9);
  v11 = v10;
  if ( a2[1193] != 1 )
  {
LABEL_11:
    a2[1192] = v8;
    return 0;
  }
  if ( v8 <= v10 )
  {
    if ( v8 < 2 )
    {
      v13 = sub_18021CA90(a1);
      v15 = 2;
      sub_1801EBB00(v13, (__int64)&off_1804E84B0, 5, 2, aNoOfFeatures_7, a3, v15);
      return 5;
    }
    goto LABEL_11;
  }
  v12 = sub_18021CA90(a1);
  v14 = v11;
  sub_1801EBB00(v12, (__int64)&off_1804E84B0, 4, 2, aNoOfFeatures_6, a3, v14);
  return 4;
}
