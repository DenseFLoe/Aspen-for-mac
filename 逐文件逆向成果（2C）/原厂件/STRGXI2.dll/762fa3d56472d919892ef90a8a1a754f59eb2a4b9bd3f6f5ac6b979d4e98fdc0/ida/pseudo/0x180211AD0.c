__int64 __fastcall sub_180211AD0(unsigned int a1, _DWORD *a2, char *a3)
{
  __int64 v6; // rcx
  char *v7; // rax
  int v9; // eax
  __int64 v10; // rax
  char String[24]; // [rsp+40h] [rbp-38h] BYREF

  if ( a2 == nullptr || a3 == nullptr )
    return 30;
  sub_1801AC100(a3);
  if ( *a3 == 0 || strcmp(a3, aNever_13) == 0 )
  {
    a2[299] = 2500;
    a2[298] = 11;
    a2[297] = 31;
    return 0;
  }
  else
  {
    if ( (unsigned int)sub_1801AC080(a3) != 0 )
    {
      v6 = sub_18021CA90(a1);
      v7 = aLicenseExpirat_17;
LABEL_7:
      sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, v7, a3);
      return 3;
    }
    sub_18019E450(String, a3, 20);
    v9 = atoi(String);
    if ( v9 < 1 )
    {
      v6 = sub_18021CA90(a1);
      v7 = aLicenseExpirat_18;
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
      v10 = sub_18021CA90(a1);
      sub_1801EBB00(v10, (__int64)&off_1804E84B0, 4, 2, aLicenseExpirat_19, a3, 4);
      return 4;
    }
  }
}
