__int64 __fastcall sub_1801517A0(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rcx
  char *v7; // rax
  int v9; // eax
  __int64 v10; // rax
  int v11; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_18014B650(a3) != 0 )
  {
    v6 = sub_18013E400(a1);
    v7 = aLicenseStartMi;
LABEL_5:
    sub_180145D00(v6, (__int64)&off_1804B3C20, 3, 2, v7, a3);
    return 3;
  }
  v9 = atoi(a3);
  if ( v9 < 0 )
  {
    v6 = sub_18013E400(a1);
    v7 = aLicenseStartMi_0;
    goto LABEL_5;
  }
  if ( v9 <= 59 )
  {
    *(_DWORD *)(a2 + 5248) = v9;
    sub_1801549C0(a2);
    return 0;
  }
  else
  {
    v10 = sub_18013E400(a1);
    v11 = 59;
    sub_180145D00(v10, (__int64)&off_1804B3C20, 4, 2, aLicenseStartMi_1, a3, v11);
    return 4;
  }
}
