__int64 __fastcall sub_18010DCE0(unsigned int a1, _DWORD *a2, char *a3)
{
  int v6; // ebp
  __int64 v7; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // esi
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rcx
  char *v16; // rax
  int v17; // eax
  int v18; // eax
  int v19; // ebx
  int v20; // eax
  int v21; // eax
  int ArgList; // [rsp+20h] [rbp-68h]
  int v23; // [rsp+30h] [rbp-58h]
  char String[24]; // [rsp+40h] [rbp-48h] BYREF

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  sub_180028560(a3);
  if ( *a3 != 0 && strcmp(a3, aNever_2) != 0 )
  {
    v6 = sub_1800AE320(a2[1191]);
    if ( (unsigned int)sub_1800284E0(a3) != 0 )
    {
      v7 = sub_1800AA550(a1);
      sub_180081F10(v7, (__int64)&off_18049F1E0, 3, 2, aLicenseExpirat, a3);
      return 3;
    }
    sub_18002F740(String, a3, 20);
    v9 = -1;
    do
      ++v9;
    while ( String[v9] != 0 );
    if ( v9 != 4 )
    {
      v10 = sub_1800AA550(a1);
      sub_180081F10(v10, (__int64)&off_18049F1E0, 13, 2, a3);
      return 13;
    }
    v11 = atoi(String) - v6;
    if ( v11 < 0 )
    {
      v12 = sub_1800AA550(a1);
      ArgList = v6;
      sub_180081F10(v12, (__int64)&off_18049F1E0, 8, 2, ArgList);
      return 8;
    }
    v13 = (unsigned int)a2[1191];
    if ( a2[1180] == 2 )
    {
      v14 = sub_1801281F0(v13);
      if ( v11 + v6 > (int)sub_180128BD0(v14) )
      {
        v23 = 2016;
        v15 = sub_1800AA550(a1);
        v16 = aLicenseExpirat_0;
LABEL_22:
        sub_180081F10(v15, (__int64)&off_18049F1E0, 4, 2, v16, a3, v23);
        return 4;
      }
      goto LABEL_23;
    }
    if ( *a2 != 0 )
    {
      v20 = sub_1800AEB00(v13);
      if ( v11 > (int)sub_1800B8840(v20) )
      {
        v21 = sub_1800AEB00(a2[1191]);
        v19 = sub_1800B8840(v21) + v6;
        v15 = sub_1800AA550(a1);
        v16 = aLicenseExpirat_2;
        goto LABEL_21;
      }
    }
    else
    {
      v17 = sub_1800AEAE0(v13);
      if ( v11 > (int)sub_1800B8840(v17) )
      {
        v18 = sub_1800AEAE0(a2[1191]);
        v19 = sub_1800B8840(v18) + v6;
        v15 = sub_1800AA550(a1);
        v16 = aLicenseExpirat_1;
LABEL_21:
        v23 = v19;
        goto LABEL_22;
      }
    }
LABEL_23:
    a2[299] = atoi(String);
    dword_1804AC654 = 1;
    return 0;
  }
  a2[299] = 2500;
  a2[298] = 11;
  a2[297] = 31;
  dword_1804AC654 = 0;
  return 0;
}
