__int64 __fastcall sub_180151E20(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rcx
  char *v7; // rax
  int v9; // eax
  __int64 v10; // rax
  int v11; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( *a3 == 0 || strcmp(a3, aNo_0) == 0 )
  {
    dword_1804B54D4 = 0;
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_18014B650(a3) != 0 )
    {
      v6 = sub_18013E400(a1);
      v7 = aLicenseEndHour;
LABEL_7:
      sub_180145D00(v6, (__int64)&off_1804B3C20, 3, 2, v7, a3);
      return 3;
    }
    v9 = atoi(a3);
    if ( v9 < 0 )
    {
      v6 = sub_18013E400(a1);
      v7 = aLicenseEndHour_0;
      goto LABEL_7;
    }
    if ( v9 <= 23 )
    {
      *(_DWORD *)(a2 + 5252) = v9;
      sub_1801549C0(a2);
      return 0;
    }
    else
    {
      v10 = sub_18013E400(a1);
      v11 = 23;
      sub_180145D00(v10, (__int64)&off_1804B3C20, 4, 2, aLicenseEndHour_1, a3, v11);
      return 4;
    }
  }
}
