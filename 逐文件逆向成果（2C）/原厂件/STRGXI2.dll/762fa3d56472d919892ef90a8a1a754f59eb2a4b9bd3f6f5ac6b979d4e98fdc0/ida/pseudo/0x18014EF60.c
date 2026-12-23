__int64 __fastcall sub_18014EF60(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v7; // rax
  int v8; // esi
  int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  char *v12; // rax
  __int64 v13; // rax
  int v14; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( *a3 == 0 )
  {
    *(_DWORD *)(a2 + 2468) = 0;
    return 0;
  }
  if ( (unsigned int)sub_18014B650(a3) != 0 )
  {
    v7 = sub_18013E400(a1);
    sub_180145D00(v7, (__int64)&off_1804B3C20, 3, 2, aNumberOfSecret_7, a3);
    return 3;
  }
  v8 = atoi(a3);
  v9 = sub_18013FE40(*(_DWORD *)(a2 + 4756));
  if ( v8 > (int)sub_18014ACC0(v9) )
  {
    v10 = sub_18013FE40(*(_DWORD *)(a2 + 4756));
    v14 = sub_18014ACC0(v10);
    v11 = sub_18013E400(a1);
    v12 = aNumberOfSecret_8;
LABEL_11:
    sub_180145D00(v11, (__int64)&off_1804B3C20, 4, 2, v12, a3, v14);
    return 4;
  }
  if ( v8 > 7 )
  {
    v14 = 7;
    v11 = sub_18013E400(a1);
    v12 = aNumberOfSecret_9;
    goto LABEL_11;
  }
  if ( v8 >= 0 )
  {
    *(_DWORD *)(a2 + 2468) = v8;
    return 0;
  }
  else
  {
    v13 = sub_18013E400(a1);
    sub_180145D00(v13, (__int64)&off_1804B3C20, 5, 2, aNumberOfSecret_10, a3, 0);
    return 5;
  }
}
