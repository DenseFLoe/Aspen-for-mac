int __cdecl sub_1004425D(unsigned int a1, _DWORD *a2, _DWORD *a3)
{
  int *v3; // edx
  int v5; // esi

  sub_100149D8(2, off_10405CB0[0], 10685, "Entered...");
  if ( a2 == nullptr || a3 == nullptr || a1 > 0x7CF )
    return 2501;
  v3 = (int *)*(&dword_105134A8 + a1);
  *a3 = 1;
  if ( v3 != nullptr )
  {
    v5 = v3[20];
    if ( v5 != 0 || a2[1177] != 1 )
    {
      if ( v5 != 0 || a2[1177] != 0 || v3[1804] != 1 || a2[1] != 0 )
      {
        if ( v5 == 1 )
        {
          if ( a2[1177] == 1 && (int)a2[1189] <= 10 && v3[19] <= 10 && v3[1804] == 1 && a2[1] == 0 )
          {
            *a3 = 0;
            sub_100149D8(2, off_10405CB0[0], 10735, "Trying to install Additive Trial over Exclusive Trial License.");
          }
          else if ( a2[1177] == 1 && (int)a2[1189] >= 11 && v3[19] >= 11 && v3[1804] == 1 && a2[1] == 0 )
          {
            *a3 = 0;
            sub_100149D8(2, off_10405CB0[0], 10750, "Trying to install Additive Trial over Exclusive Trial License.");
          }
          else if ( a2[1177] == 1 && (int)a2[1189] <= 10 && v3[19] >= 11 )
          {
            *a3 = 0;
            sub_100149D8(
              2,
              off_10405CB0[0],
              10763,
              "Trying to install v10 or less Trial over v11 or higher Trial License.");
          }
        }
      }
      else
      {
        *a3 = 0;
        sub_100149D8(2, off_10405CB0[0], 10720, "Trying to install Additive Normal over Exclusive Normal License.");
      }
    }
    else
    {
      *a3 = 0;
      sub_100149D8(2, off_10405CB0[0], 10708, "Trying to install Trial over Normal License.");
    }
  }
  return 0;
}
