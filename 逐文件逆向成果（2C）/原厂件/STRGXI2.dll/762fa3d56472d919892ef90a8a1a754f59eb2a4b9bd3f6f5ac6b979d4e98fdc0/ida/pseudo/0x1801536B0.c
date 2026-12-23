__int64 __fastcall sub_1801536B0(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v7; // rax
  int v8; // esi
  int v9; // eax
  __int64 v10; // rax

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  if ( a2[1177] != 1 )
    return 184;
  if ( strcmp(a3, aDisabled_3) == 0 )
  {
    a2[1208] = 0;
    return 0;
  }
  else if ( (unsigned int)sub_18014B650(a3) != 0 )
  {
    v7 = sub_18013E400(a1);
    sub_180145D00(v7, (__int64)&off_1804B3C20, 75, 2, aTrialElapsedHo_1, a3);
    return 75;
  }
  else
  {
    v8 = atoi(a3);
    if ( (*a2 & 0xFFFFFFFD) != 0 )
    {
      v9 = sub_180140930(a2[1189]);
      if ( v8 <= 0 || v8 > v9 )
      {
        v10 = sub_18013E400(a1);
        sub_180145D00(v10, (__int64)&off_1804B3C20, 75, 2, aTrialElapsedHo_2, a3);
        return 75;
      }
      else
      {
        a2[1208] = v8;
        return 0;
      }
    }
    else
    {
      return 52;
    }
  }
}
