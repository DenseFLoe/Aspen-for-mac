__int64 __fastcall sub_18014C810(unsigned int a1, unsigned int *a2, char *a3)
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
  if ( (unsigned int)sub_18014B650(a3) != 0 )
  {
    v6 = sub_18013E400(a1);
    sub_180145D00(v6, (__int64)&off_1804B3C20, 3, 2, aNoOfFeatures_2, a3);
    return 3;
  }
  v8 = atoi(a3);
  v9 = sub_180174C30(a2[1189]);
  v10 = sub_180175490(v9);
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
      v13 = sub_18013E400(a1);
      v15 = 2;
      sub_180145D00(v13, (__int64)&off_1804B3C20, 5, 2, aNoOfFeatures_4, a3, v15);
      return 5;
    }
    goto LABEL_11;
  }
  v12 = sub_18013E400(a1);
  v14 = v11;
  sub_180145D00(v12, (__int64)&off_1804B3C20, 4, 2, aNoOfFeatures_3, a3, v14);
  return 4;
}
