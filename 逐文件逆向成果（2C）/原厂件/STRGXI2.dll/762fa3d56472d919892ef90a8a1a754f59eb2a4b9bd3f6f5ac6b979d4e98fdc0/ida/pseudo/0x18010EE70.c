__int64 __fastcall sub_18010EE70(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v7; // rax
  int v8; // edi
  int v9; // eax
  int v10; // eax
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  char *v14; // rax

  if ( a2 != nullptr && a3 != nullptr )
  {
    if ( a2[1177] != 1 )
      return 184;
    if ( strcmp(a3, aDisabled) == 0 && (int)a2[1191] >= 11 && *a2 == 1 )
    {
      a2[1178] = 0;
      return 0;
    }
    if ( (unsigned int)sub_1800284E0(a3) != 0 )
    {
      v7 = sub_1800AA550(a1);
      sub_180081F10(v7, (__int64)&off_18049F1E0, 53, 2, aTrialDaysCount, a3);
      return 53;
    }
    v8 = atoi(a3);
    if ( *a2 == 0 )
    {
      v9 = sub_1800AEF10(a2[1191]);
      if ( v8 <= 0 || v8 > v9 )
      {
        v13 = sub_1800AA550(a1);
        v14 = aTrialDaysCount_0;
        goto LABEL_27;
      }
      a2[1178] = v8;
    }
    if ( *a2 != 1 )
    {
LABEL_19:
      if ( *a2 != 2 )
        return 0;
      v11 = sub_1801281F0((unsigned int)a2[1191]);
      v12 = sub_180128B90(v11);
      if ( v8 > 0 && v8 <= v12 )
      {
        a2[1178] = v8;
        return 0;
      }
      v13 = sub_1800AA550(a1);
      v14 = aTrialDaysCount_2;
      goto LABEL_27;
    }
    v10 = sub_1800AEF30(a2[1191]);
    if ( v8 > 0 && v8 <= v10 )
    {
      a2[1178] = v8;
      goto LABEL_19;
    }
    v13 = sub_1800AA550(a1);
    v14 = aTrialDaysCount_1;
LABEL_27:
    sub_180081F10(v13, (__int64)&off_18049F1E0, 53, 2, v14, a3);
    return 53;
  }
  return 30;
}
