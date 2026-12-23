__int64 __fastcall sub_18010CFA0(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v6; // rax
  int v8; // eax
  int v9; // edx
  int v10; // esi
  int v11; // ebp
  int v12; // r14d
  int v13; // eax
  int v14; // r15d
  int v15; // r15d
  __int64 v16; // rcx
  char *v17; // rax
  int v18; // eax
  int v19; // r15d
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // [rsp+30h] [rbp-28h]
  int v23; // [rsp+30h] [rbp-28h]

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( *a3 == 0 || strcmp(a3, aNolimit_11) == 0 )
  {
    a2[614] = 0;
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_1800284E0(a3) != 0 )
    {
      v6 = sub_1800AA550(a1);
      sub_180081F10(v6, (__int64)&off_18049F1E0, 3, 2, aKeyLifeTime, a3);
      return 3;
    }
    v8 = atoi(a3);
    v9 = a2[613];
    v10 = v8;
    if ( v9 >= 0 )
    {
      v11 = sub_1800AE960(a2[1191], v9);
      if ( v10 % v11 != 0 || v10 < v11 )
      {
        v21 = sub_1800AA550(a1);
        v23 = v11;
        sub_180081F10(v21, (__int64)&off_18049F1E0, 7, 2, aKeyLifeTime_3, aLifeTime, v23);
        return 7;
      }
      v12 = (v10 + v11 / 2) / v11;
      if ( *a2 != 0 )
      {
        v18 = sub_1800AE9A0(a2[1191]);
        v19 = sub_1800B8840(v18);
        if ( v12 > v19 )
        {
          v15 = v11 * v19;
          v16 = sub_1800AA550(a1);
          v17 = aKeyLifeTime_1;
          goto LABEL_15;
        }
      }
      else
      {
        v13 = sub_1800AE990();
        v14 = sub_1800B8840(v13);
        if ( v12 > v14 )
        {
          v15 = v11 * v14;
          v16 = sub_1800AA550(a1);
          v17 = aKeyLifeTime_0;
LABEL_15:
          v22 = v15;
          sub_180081F10(v16, (__int64)&off_18049F1E0, 4, 2, v17, a3, v22);
          return 4;
        }
      }
      if ( v12 < 0 )
      {
        v20 = sub_1800AA550(a1);
        sub_180081F10(v20, (__int64)&off_18049F1E0, 5, 2, aKeyLifeTime_2, a3, 0);
        return 5;
      }
    }
    a2[614] = v10;
    return 0;
  }
}
