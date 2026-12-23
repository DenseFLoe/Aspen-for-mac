__int64 __fastcall sub_18010E550(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rcx
  char *v7; // rax
  int v9; // eax

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1800284E0(a3) != 0 )
  {
    v6 = sub_1800AA550(a1);
    v7 = aGracePeriodFla;
LABEL_5:
    sub_180081F10(v6, (__int64)&off_18049F1E0, 3, 2, v7, a3);
    return 3;
  }
  v9 = atoi(a3);
  if ( v9 != 0 )
  {
    if ( v9 != 1 )
    {
      v6 = sub_1800AA550(a1);
      v7 = aGracePeriodFla_0;
      goto LABEL_5;
    }
    *(_DWORD *)(a2 + 4796) = 1;
    return 0;
  }
  else
  {
    *(_DWORD *)(a2 + 4796) = 0;
    return 0;
  }
}
