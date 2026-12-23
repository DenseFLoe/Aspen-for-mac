__int64 __fastcall sub_180213560(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v7; // rax
  int v8; // esi
  int v9; // eax
  __int64 v10; // rax

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( a2[1177] != 1 )
    return 184;
  if ( strcmp(a3, aDisabled_7) == 0 )
  {
    a2[1209] = 0;
    return 0;
  }
  else if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v7 = sub_18021CA90(a1);
    sub_1801EBB00(v7, (__int64)&off_1804E84B0, 76, 2, aTrialExecution_3, a3);
    return 76;
  }
  else
  {
    v8 = atoi(a3);
    if ( (*a2 & 0xFFFFFFFD) != 0 )
    {
      v9 = sub_180218420((unsigned int)a2[1189]);
      if ( v8 <= 0 || v8 > v9 )
      {
        v10 = sub_18021CA90(a1);
        sub_1801EBB00(v10, (__int64)&off_1804E84B0, 76, 2, aTrialExecution_4, a3);
        return 76;
      }
      else
      {
        a2[1209] = v8;
        return 0;
      }
    }
    else
    {
      return 52;
    }
  }
}
