__int64 __fastcall sub_18014C990(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v6; // rax
  int v8; // ebx
  __int64 v9; // rcx
  char *v10; // rax
  int v11; // eax
  __int64 v12; // rax
  int v13; // [rsp+30h] [rbp-18h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_18014B650(a3) != 0 )
  {
    v6 = sub_18013E400(a1);
    sub_180145D00(v6, (__int64)&off_1804B3C20, 3, 2, aNumberOfServer_3, a3);
    return 3;
  }
  v8 = atoi(a3);
  if ( v8 > (int)sub_180140150(a2[1189]) )
  {
    v13 = 11;
    v9 = sub_18013E400(a1);
    v10 = aNumberOfServer_4;
LABEL_10:
    sub_180145D00(v9, (__int64)&off_1804B3C20, 4, 2, v10, a3, v13);
    return 4;
  }
  v11 = a2[1182];
  if ( v11 == 0 )
  {
    if ( v8 > 1 )
    {
      v13 = 1;
      v9 = sub_18013E400(a1);
      v10 = aNumberOfServer_5;
      goto LABEL_10;
    }
    if ( v8 < 0 )
      goto LABEL_14;
  }
  if ( v11 != 1 || v8 >= 3 )
  {
    a2[300] = v8;
    return 0;
  }
  else
  {
LABEL_14:
    v12 = sub_18013E400(a1);
    sub_180145D00(v12, (__int64)&off_1804B3C20, 5, 2, aNumberOfServer_6, a3, 3);
    return 5;
  }
}
