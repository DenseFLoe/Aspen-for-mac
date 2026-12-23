__int64 __fastcall sub_18014C080(unsigned int a1, __int64 a2, char *a3)
{
  int v6; // eax
  int v7; // esi
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  v6 = sub_1801417C0();
  v7 = v6;
  if ( *a3 == 0 )
  {
LABEL_11:
    *(_DWORD *)(a2 + 4756) = v6;
    return 0;
  }
  if ( (unsigned int)sub_18014B650(a3) == 0 )
  {
    v6 = atoi(a3);
    if ( v6 < 1 )
    {
      v10 = sub_18013E400(a1);
      v12 = 1;
      sub_180145D00(v10, (__int64)&off_1804B3C20, 5, 2, aCodegenVersion_3, a3, v12);
      return 5;
    }
    if ( v6 > v7 )
    {
      v11 = sub_18013E400(a1);
      v13 = v7;
      sub_180145D00(v11, (__int64)&off_1804B3C20, 4, 2, aCodegenVersion_4, a3, v13);
      return 4;
    }
    goto LABEL_11;
  }
  v8 = sub_18013E400(a1);
  sub_180145D00(v8, (__int64)&off_1804B3C20, 3, 2, aCodegenVersion_2, a3);
  return 3;
}
