__int64 __fastcall sub_1802128E0(unsigned int a1, _DWORD *a2, char *a3)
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
    if ( strcmp(a3, aDisabled_5) == 0 && (int)a2[1189] >= 11 && *a2 == 1 )
    {
      a2[1178] = 0;
      return 0;
    }
    if ( (unsigned int)sub_1801AC080(a3) != 0 )
    {
      v7 = sub_18021CA90(a1);
      sub_1801EBB00(v7, (__int64)&off_1804E84B0, 53, 2, aTrialDaysCount_7, a3);
      return 53;
    }
    v8 = atoi(a3);
    if ( *a2 == 0 )
    {
      v9 = sub_1802183C0((unsigned int)a2[1189]);
      if ( v8 <= 0 || v8 > v9 )
      {
        v13 = sub_18021CA90(a1);
        v14 = aTrialDaysCount_8;
        goto LABEL_27;
      }
      a2[1178] = v8;
    }
    if ( *a2 != 1 )
    {
LABEL_19:
      if ( *a2 != 2 )
        return 0;
      v11 = sub_180224110((unsigned int)a2[1189]);
      v12 = sub_180224AB0(v11);
      if ( v8 > 0 && v8 <= v12 )
      {
        a2[1178] = v8;
        return 0;
      }
      v13 = sub_18021CA90(a1);
      v14 = aTrialDaysCount_10;
      goto LABEL_27;
    }
    v10 = sub_1802183E0((unsigned int)a2[1189]);
    if ( v8 > 0 && v8 <= v10 )
    {
      a2[1178] = v8;
      goto LABEL_19;
    }
    v13 = sub_18021CA90(a1);
    v14 = aTrialDaysCount_9;
LABEL_27:
    sub_1801EBB00(v13, (__int64)&off_1804E84B0, 53, 2, v14, a3);
    return 53;
  }
  return 30;
}
