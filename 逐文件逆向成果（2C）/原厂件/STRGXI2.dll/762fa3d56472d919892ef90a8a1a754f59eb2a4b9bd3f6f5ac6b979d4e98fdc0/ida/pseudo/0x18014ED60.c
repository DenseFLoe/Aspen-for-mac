__int64 __fastcall sub_18014ED60(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v6; // rax
  int v8; // esi
  __int64 v9; // rcx
  char *v10; // rax
  unsigned int v11; // ecx
  int v12; // eax
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rcx
  char *v16; // rax
  int v17; // eax
  int v18; // eax
  __int64 v20; // [rsp+30h] [rbp-18h]
  int v21; // [rsp+30h] [rbp-18h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( *a3 == 0 || strcmp(a3, aNolimit_23) == 0 )
  {
    a2[612] = 2097150;
    return 0;
  }
  if ( (unsigned int)sub_18014B650(a3) != 0 )
  {
    v6 = sub_18013E400(a1);
    sub_180145D00(v6, (__int64)&off_1804B3C20, 3, 2, aSharingLimit_4, a3);
    return 3;
  }
  v8 = atoi(a3);
  if ( v8 >= 1 )
  {
    v11 = a2[1189];
    if ( *a2 != 0 )
    {
      v17 = sub_180140240(v11);
      v18 = sub_18014ACC0(v17);
      if ( v8 >= v18 )
      {
        v14 = v18 - 1;
        v15 = sub_18013E400(a1);
        v16 = aSharingLimit_7;
        goto LABEL_14;
      }
    }
    else
    {
      v12 = sub_180140220(v11);
      v13 = sub_18014ACC0(v12);
      if ( v8 >= v13 )
      {
        v14 = v13 - 1;
        v15 = sub_18013E400(a1);
        v16 = aSharingLimit_6;
LABEL_14:
        v21 = v14;
        sub_180145D00(v15, (__int64)&off_1804B3C20, 4, 2, v16, a3, v21);
        return 4;
      }
    }
    a2[612] = v8;
    return 0;
  }
  LODWORD(v20) = 1;
  v9 = sub_18013E400(a1);
  v10 = aSharingLimit_5;
  sub_180145D00(v9, (__int64)&off_1804B3C20, 5, 2, v10, a3, v20);
  return 5;
}
