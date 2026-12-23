__int64 __fastcall sub_1801534C0(unsigned int a1, _DWORD *a2, char *a3)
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
    if ( strcmp(a3, aDisabled_2) == 0 && (int)a2[1189] >= 11 && *a2 == 1 )
    {
      a2[1178] = 0;
      return 0;
    }
    if ( (unsigned int)sub_18014B650(a3) != 0 )
    {
      v7 = sub_18013E400(a1);
      sub_180145D00(v7, (__int64)&off_1804B3C20, 53, 2, aTrialDaysCount_3, a3);
      return 53;
    }
    v8 = atoi(a3);
    if ( *a2 == 0 )
    {
      v9 = sub_1801408F0(a2[1189]);
      if ( v8 <= 0 || v8 > v9 )
      {
        v13 = sub_18013E400(a1);
        v14 = aTrialDaysCount_4;
        goto LABEL_27;
      }
      a2[1178] = v8;
    }
    if ( *a2 != 1 )
    {
LABEL_19:
      if ( *a2 != 2 )
        return 0;
      v11 = sub_180174C30((unsigned int)a2[1189]);
      v12 = sub_1801755D0(v11);
      if ( v8 > 0 && v8 <= v12 )
      {
        a2[1178] = v8;
        return 0;
      }
      v13 = sub_18013E400(a1);
      v14 = aTrialDaysCount_6;
      goto LABEL_27;
    }
    v10 = sub_180140910(a2[1189]);
    if ( v8 > 0 && v8 <= v10 )
    {
      a2[1178] = v8;
      goto LABEL_19;
    }
    v13 = sub_18013E400(a1);
    v14 = aTrialDaysCount_5;
LABEL_27:
    sub_180145D00(v13, (__int64)&off_1804B3C20, 53, 2, v14, a3);
    return 53;
  }
  return 30;
}
