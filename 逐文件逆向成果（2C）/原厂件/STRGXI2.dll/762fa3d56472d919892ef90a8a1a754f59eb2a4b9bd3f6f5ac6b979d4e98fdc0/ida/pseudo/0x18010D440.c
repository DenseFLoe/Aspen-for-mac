__int64 __fastcall sub_18010D440(unsigned int a1, _DWORD *a2, char *a3)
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
  sub_180028560(a3);
  if ( *a3 != 0 )
  {
    if ( strcmp(a3, aNever_1) == 0 )
    {
      if ( (int)a2[1191] >= 11 )
      {
        a2[296] = 2500;
        a2[295] = 11;
        a2[294] = 31;
        dword_1804AC60C = 0;
        return 0;
      }
      else
      {
        v10 = sub_1800AA550(a1);
        sub_180081F10(v10, (__int64)&off_18049F1E0, 3, 2, aLicenseStartYe, a3);
        return 3;
      }
    }
    v11 = sub_1800AE320(a2[1191]);
    if ( (unsigned int)sub_1800284E0(a3) != 0 )
    {
      v12 = sub_1800AA550(a1);
      sub_180081F10(v12, (__int64)&off_18049F1E0, 3, 2, aLicenseStartYe_0, a3);
      return 3;
    }
    sub_18002F740(String, a3, 20);
    v13 = -1;
    do
      ++v13;
    while ( String[v13] != 0 );
    if ( v13 != 4 )
    {
      v14 = sub_1800AA550(a1);
      sub_180081F10(v14, (__int64)&off_18049F1E0, 13, 2, a3);
      return 13;
    }
    v15 = atoi(String) - v11;
    if ( v15 < 0 )
    {
      v16 = sub_1800AA550(a1);
      ArgList = v11;
      sub_180081F10(v16, (__int64)&off_18049F1E0, 9, 2, ArgList);
      return 9;
    }
    v17 = a2[1191];
    if ( *a2 != 0 )
    {
      v23 = sub_1800AEA80(v17);
      if ( v15 > (int)sub_1800B8840(v23) )
      {
        v24 = sub_1800AEA80(a2[1191]);
        v20 = v11 + sub_1800B8840(v24);
        v21 = sub_1800AA550(a1);
        v22 = aLicenseStartYe_2;
        goto LABEL_29;
      }
    }
    else
    {
      v18 = sub_1800AEA20(v17);
      if ( v15 > (int)sub_1800B8840(v18) )
      {
        v19 = sub_1800AEA20(a2[1191]);
        v20 = v11 + sub_1800B8840(v19);
        v21 = sub_1800AA550(a1);
        v22 = aLicenseStartYe_1;
LABEL_29:
        v26 = v20;
        sub_180081F10(v21, (__int64)&off_18049F1E0, 4, 2, v22, a3, v26);
        return 4;
      }
    }
    a2[296] = atoi(String);
    dword_1804AC60C = 1;
    return 0;
  }
  if ( j__time64(&Time) == -1 )
    return 34;
  v7 = j__localtime64(&Time);
  if ( v7 == nullptr )
    return 34;
  v8 = sub_1800AE320(a2[1191]);
  v9 = v8;
  if ( v7->tm_year + 1900 > v8 )
    v9 = v7->tm_year + 1900;
  a2[296] = v9;
  if ( v7->tm_year + 1900 >= v8 )
  {
    a2[295] = v7->tm_mon;
    a2[294] = v7->tm_mday;
    dword_1804AC60C = 0;
    return 0;
  }
  else
  {
    *((_QWORD *)a2 + 147) = 1;
    dword_1804AC60C = 0;
    return 0;
  }
}
