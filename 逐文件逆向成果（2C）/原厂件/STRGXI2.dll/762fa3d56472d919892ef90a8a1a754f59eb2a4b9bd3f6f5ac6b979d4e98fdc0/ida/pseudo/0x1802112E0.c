__int64 __fastcall sub_1802112E0(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rcx
  char *v7; // rax
  int v9; // eax
  __int64 v10; // rax
  int v11; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    v7 = aLicenseEndMinu_2;
LABEL_5:
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, v7, a3);
    return 3;
  }
  v9 = atoi(a3);
  if ( v9 < 0 )
  {
    v6 = sub_18021CA90(a1);
    v7 = aLicenseEndMinu_3;
    goto LABEL_5;
  }
  if ( v9 <= 59 )
  {
    *(_DWORD *)(a2 + 5256) = v9;
    sub_180213DE0(a2);
    return 0;
  }
  else
  {
    v10 = sub_18021CA90(a1);
    v11 = 59;
    sub_1801EBB00(v10, (__int64)&off_1804E84B0, 4, 2, aLicenseEndMinu_4, a3, v11);
    return 4;
  }
}
