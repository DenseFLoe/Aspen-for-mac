__int64 __fastcall sub_180152790(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v6; // rcx
  char *v7; // rax
  int v9; // eax
  __int64 v10; // rax
  char String[24]; // [rsp+40h] [rbp-38h] BYREF

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  sub_18014B6D0(a3);
  if ( *a3 == 0 || strcmp(a3, aNever_8) == 0 )
  {
    a2[299] = 2500;
    a2[298] = 11;
    a2[297] = 31;
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_18014B650(a3) != 0 )
    {
      v6 = sub_18013E400(a1);
      v7 = aLicenseExpirat_10;
LABEL_7:
      sub_180145D00(v6, (__int64)&off_1804B3C20, 3, 2, v7, a3);
      return 3;
    }
    sub_180154A30(String, a3, 20);
    v9 = atoi(String);
    if ( v9 < 1 )
    {
      v6 = sub_18013E400(a1);
      v7 = aLicenseExpirat_11;
      goto LABEL_7;
    }
    if ( v9 <= 4 )
    {
      if ( v9 == 1 )
      {
        a2[298] = 2;
        a2[297] = 31;
        return 0;
      }
      else if ( v9 == 2 )
      {
        a2[298] = 5;
        a2[297] = 30;
        return 0;
      }
      else
      {
        if ( v9 == 3 )
        {
          a2[298] = 8;
          a2[297] = 30;
        }
        else
        {
          a2[298] = 11;
          a2[297] = 31;
        }
        return 0;
      }
    }
    else
    {
      v10 = sub_18013E400(a1);
      sub_180145D00(v10, (__int64)&off_1804B3C20, 4, 2, aLicenseExpirat_12, a3, 4);
      return 4;
    }
  }
}
