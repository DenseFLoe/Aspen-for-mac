__int64 __fastcall sub_18010FB00(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v7; // rax
  int v8; // esi
  int v9; // eax
  __int64 v10; // rax

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( a2[1177] != 1 )
    return 184;
  if ( strcmp(a3, aDisabled_1) == 0 )
  {
    a2[1211] = 0;
    return 0;
  }
  else if ( (unsigned int)sub_1800284E0(a3) != 0 )
  {
    v7 = sub_1800AA550(a1);
    sub_180081F10(v7, (__int64)&off_18049F1E0, 76, 2, aTrialExecution, a3);
    return 76;
  }
  else
  {
    v8 = atoi(a3);
    if ( (*a2 & 0xFFFFFFFD) != 0 )
    {
      v9 = sub_1800AEF70(a2[1191]);
      if ( v8 <= 0 || v8 > v9 )
      {
        v10 = sub_1800AA550(a1);
        sub_180081F10(v10, (__int64)&off_18049F1E0, 76, 2, aTrialExecution_0, a3);
        return 76;
      }
      else
      {
        a2[1211] = v8;
        return 0;
      }
    }
    else
    {
      return 52;
    }
  }
}
