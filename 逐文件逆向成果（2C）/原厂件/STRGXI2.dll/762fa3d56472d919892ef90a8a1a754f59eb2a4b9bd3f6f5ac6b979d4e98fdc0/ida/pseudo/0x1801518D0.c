__int64 __fastcall sub_1801518D0(unsigned int a1, _DWORD *a2, char *a3)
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
  sub_18014B6D0(a3);
  if ( *a3 != 0 && strcmp(a3, aNever_7) != 0 )
  {
    v6 = sub_18013FCD0(a2[1189]);
    if ( (unsigned int)sub_18014B650(a3) != 0 )
    {
      v7 = sub_18013E400(a1);
      sub_180145D00(v7, (__int64)&off_1804B3C20, 3, 2, aLicenseExpirat_6, a3);
      return 3;
    }
    sub_180154A30(String, a3, 20);
    v9 = -1;
    do
      ++v9;
    while ( String[v9] != 0 );
    if ( v9 != 4 )
    {
      v10 = sub_18013E400(a1);
      sub_180145D00(v10, (__int64)&off_1804B3C20, 13, 2, a3);
      return 13;
    }
    v11 = atoi(String) - v6;
    if ( v11 < 0 )
    {
      v12 = sub_18013E400(a1);
      ArgList = v6;
      sub_180145D00(v12, (__int64)&off_1804B3C20, 8, 2, ArgList);
      return 8;
    }
    v13 = (unsigned int)a2[1189];
    if ( a2[1180] == 2 )
    {
      v14 = sub_180174C30(v13);
      if ( v11 + v6 > (int)sub_180175610(v14) )
      {
        v23 = 2026;
        v15 = sub_18013E400(a1);
        v16 = aLicenseExpirat_7;
LABEL_22:
        sub_180145D00(v15, (__int64)&off_1804B3C20, 4, 2, v16, a3, v23);
        return 4;
      }
      goto LABEL_23;
    }
    if ( *a2 != 0 )
    {
      v20 = sub_1801404E0(v13);
      if ( v11 > (int)sub_18014ACC0(v20) )
      {
        v21 = sub_1801404E0(a2[1189]);
        v19 = sub_18014ACC0(v21) + v6;
        v15 = sub_18013E400(a1);
        v16 = aLicenseExpirat_9;
        goto LABEL_21;
      }
    }
    else
    {
      v17 = sub_1801404C0(v13);
      if ( v11 > (int)sub_18014ACC0(v17) )
      {
        v18 = sub_1801404C0(a2[1189]);
        v19 = sub_18014ACC0(v18) + v6;
        v15 = sub_18013E400(a1);
        v16 = aLicenseExpirat_8;
LABEL_21:
        v23 = v19;
        goto LABEL_22;
      }
    }
LABEL_23:
    a2[299] = atoi(String);
    dword_1804B54B8 = 1;
    return 0;
  }
  a2[299] = 2500;
  a2[298] = 11;
  a2[297] = 31;
  dword_1804B54B8 = 0;
  return 0;
}
