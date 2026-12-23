__int64 __fastcall sub_18010B620(unsigned int a1, __int64 a2, char *a3)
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
  if ( (unsigned int)sub_1800284E0(a3) != 0 )
  {
    v7 = sub_1800AA550(a1);
    sub_180081F10(v7, (__int64)&off_18049F1E0, 3, 2, aNumberOfSecret, a3);
    return 3;
  }
  v8 = atoi(a3);
  v9 = sub_1800AE460(*(_DWORD *)(a2 + 4764));
  if ( v8 > (int)sub_1800B8840(v9) )
  {
    v10 = sub_1800AE460(*(_DWORD *)(a2 + 4764));
    v14 = sub_1800B8840(v10);
    v11 = sub_1800AA550(a1);
    v12 = aNumberOfSecret_0;
LABEL_11:
    sub_180081F10(v11, (__int64)&off_18049F1E0, 4, 2, v12, a3, v14);
    return 4;
  }
  if ( v8 > 7 )
  {
    v14 = 7;
    v11 = sub_1800AA550(a1);
    v12 = aNumberOfSecret_1;
    goto LABEL_11;
  }
  if ( v8 >= 0 )
  {
    *(_DWORD *)(a2 + 2468) = v8;
    return 0;
  }
  else
  {
    v13 = sub_1800AA550(a1);
    sub_180081F10(v13, (__int64)&off_18049F1E0, 5, 2, aNumberOfSecret_2, a3, 0);
    return 5;
  }
}
