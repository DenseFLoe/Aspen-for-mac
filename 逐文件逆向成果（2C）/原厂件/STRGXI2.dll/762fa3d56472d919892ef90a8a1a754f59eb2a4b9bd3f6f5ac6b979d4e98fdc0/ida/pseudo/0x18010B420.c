__int64 __fastcall sub_18010B420(unsigned int a1, _DWORD *a2, char *a3)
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
  if ( *a3 == 0 || strcmp(a3, aNolimit_7) == 0 )
  {
    a2[612] = 2097150;
    return 0;
  }
  if ( (unsigned int)sub_1800284E0(a3) != 0 )
  {
    v6 = sub_1800AA550(a1);
    sub_180081F10(v6, (__int64)&off_18049F1E0, 3, 2, aSharingLimit, a3);
    return 3;
  }
  v8 = atoi(a3);
  if ( v8 >= 1 )
  {
    v11 = a2[1191];
    if ( *a2 != 0 )
    {
      v17 = sub_1800AE860(v11);
      v18 = sub_1800B8840(v17);
      if ( v8 >= v18 )
      {
        v14 = v18 - 1;
        v15 = sub_1800AA550(a1);
        v16 = aSharingLimit_2;
        goto LABEL_14;
      }
    }
    else
    {
      v12 = sub_1800AE840(v11);
      v13 = sub_1800B8840(v12);
      if ( v8 >= v13 )
      {
        v14 = v13 - 1;
        v15 = sub_1800AA550(a1);
        v16 = aSharingLimit_1;
LABEL_14:
        v21 = v14;
        sub_180081F10(v15, (__int64)&off_18049F1E0, 4, 2, v16, a3, v21);
        return 4;
      }
    }
    a2[612] = v8;
    return 0;
  }
  LODWORD(v20) = 1;
  v9 = sub_1800AA550(a1);
  v10 = aSharingLimit_0;
  sub_180081F10(v9, (__int64)&off_18049F1E0, 5, 2, v10, a3, v20);
  return 5;
}
