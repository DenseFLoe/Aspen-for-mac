__int64 __fastcall sub_180150D80(unsigned int a1, _DWORD *a2, char *a3)
{
  struct tm *v7; // rdi
  int v8; // eax
  int v9; // edx
  __int64 v10; // rax
  int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // esi
  __int64 v16; // rax
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  int v20; // ebx
  __int64 v21; // rcx
  char *v22; // rax
  int v23; // eax
  int v24; // eax
  int ArgList; // [rsp+20h] [rbp-98h]
  int v26; // [rsp+30h] [rbp-88h]
  __time64_t Time; // [rsp+40h] [rbp-78h] BYREF
  char String[24]; // [rsp+70h] [rbp-48h] BYREF

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  sub_18014B6D0(a3);
  if ( *a3 != 0 )
  {
    if ( strcmp(a3, aNever_6) == 0 )
    {
      if ( (int)a2[1189] >= 11 )
      {
        a2[296] = 2500;
        a2[295] = 11;
        a2[294] = 31;
        dword_1804B54B4 = 0;
        return 0;
      }
      else
      {
        v10 = sub_18013E400(a1);
        sub_180145D00(v10, (__int64)&off_1804B3C20, 3, 2, aLicenseStartYe_3, a3);
        return 3;
      }
    }
    v11 = sub_18013FCD0(a2[1189]);
    if ( (unsigned int)sub_18014B650(a3) != 0 )
    {
      v12 = sub_18013E400(a1);
      sub_180145D00(v12, (__int64)&off_1804B3C20, 3, 2, aLicenseStartYe_4, a3);
      return 3;
    }
    sub_180154A30(String, a3, 20);
    v13 = -1;
    do
      ++v13;
    while ( String[v13] != 0 );
    if ( v13 != 4 )
    {
      v14 = sub_18013E400(a1);
      sub_180145D00(v14, (__int64)&off_1804B3C20, 13, 2, a3);
      return 13;
    }
    v15 = atoi(String) - v11;
    if ( v15 < 0 )
    {
      v16 = sub_18013E400(a1);
      ArgList = v11;
      sub_180145D00(v16, (__int64)&off_1804B3C20, 9, 2, ArgList);
      return 9;
    }
    v17 = a2[1189];
    if ( *a2 != 0 )
    {
      v23 = sub_180140460(v17);
      if ( v15 > (int)sub_18014ACC0(v23) )
      {
        v24 = sub_180140460(a2[1189]);
        v20 = v11 + sub_18014ACC0(v24);
        v21 = sub_18013E400(a1);
        v22 = aLicenseStartYe_6;
        goto LABEL_29;
      }
    }
    else
    {
      v18 = sub_180140400(v17);
      if ( v15 > (int)sub_18014ACC0(v18) )
      {
        v19 = sub_180140400(a2[1189]);
        v20 = v11 + sub_18014ACC0(v19);
        v21 = sub_18013E400(a1);
        v22 = aLicenseStartYe_5;
LABEL_29:
        v26 = v20;
        sub_180145D00(v21, (__int64)&off_1804B3C20, 4, 2, v22, a3, v26);
        return 4;
      }
    }
    a2[296] = atoi(String);
    dword_1804B54B4 = 1;
    return 0;
  }
  if ( j__time64_0(&Time) == -1 )
    return 34;
  v7 = j__localtime64_0(&Time);
  if ( v7 == nullptr )
    return 34;
  v8 = sub_18013FCD0(a2[1189]);
  v9 = v8;
  if ( v7->tm_year + 1900 > v8 )
    v9 = v7->tm_year + 1900;
  a2[296] = v9;
  if ( v7->tm_year + 1900 >= v8 )
  {
    a2[295] = v7->tm_mon;
    a2[294] = v7->tm_mday;
    dword_1804B54B4 = 0;
    return 0;
  }
  else
  {
    *((_QWORD *)a2 + 147) = 1;
    dword_1804B54B4 = 0;
    return 0;
  }
}
