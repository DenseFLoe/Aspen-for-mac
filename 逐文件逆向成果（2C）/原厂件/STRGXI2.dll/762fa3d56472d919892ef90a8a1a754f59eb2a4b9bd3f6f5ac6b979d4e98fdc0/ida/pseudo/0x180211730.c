__int64 __fastcall sub_180211730(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rcx
  char *v7; // rax
  int v9; // eax

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    v7 = aGracePeriodFla_3;
LABEL_5:
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, v7, a3);
    return 3;
  }
  v9 = atoi(a3);
  if ( v9 != 0 )
  {
    if ( v9 != 1 )
    {
      v6 = sub_18021CA90(a1);
      v7 = aGracePeriodFla_4;
      goto LABEL_5;
    }
    *(_DWORD *)(a2 + 4788) = 1;
    return 0;
  }
  else
  {
    *(_DWORD *)(a2 + 4788) = 0;
    return 0;
  }
}
