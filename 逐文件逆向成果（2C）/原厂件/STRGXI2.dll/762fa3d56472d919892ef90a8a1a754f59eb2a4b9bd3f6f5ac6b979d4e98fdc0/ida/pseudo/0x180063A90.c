__int64 __fastcall sub_180063A90(int a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v5; // rsi
  int *v6; // rcx
  int v7; // eax
  const char *v8; // r9
  int v9; // r8d

  v5 = a1;
  sub_180025630(2u, off_18049BEC0[0], 9972, aEntered_25);
  if ( a2 != nullptr && a3 != nullptr && (unsigned int)v5 <= 0x7CF )
  {
    v6 = (int *)qword_1804FC650[v5];
    *a3 = 1;
    if ( v6 == nullptr )
      return 0;
    v7 = v6[20];
    if ( v7 == 0 )
    {
      if ( a2[1177] == 1 )
      {
        v8 = aTryingToInstal;
        v9 = 9995;
LABEL_8:
        *a3 = 0;
        sub_180025630(2u, off_18049BEC0[0], v9, v8);
        return 0;
      }
      if ( a2[1177] == 0 && v6[2804] == 1 && a2[1] == 0 )
      {
        v8 = aTryingToInstal_0;
        v9 = 10007;
        goto LABEL_8;
      }
    }
    if ( v7 != 1 )
      return 0;
    if ( a2[1177] == 1 && (int)a2[1191] <= 10 && v6[19] <= 10 && v6[2804] == 1 && a2[1] == 0 )
    {
      v8 = aTryingToInstal_1;
      v9 = 10022;
    }
    else if ( a2[1177] == 1 && (int)a2[1191] >= 11 && v6[19] >= 11 && v6[2804] == 1 && a2[1] == 0 )
    {
      v8 = aTryingToInstal_2;
      v9 = 10037;
    }
    else
    {
      if ( a2[1177] != 1 || (int)a2[1191] > 10 || v6[19] < 11 )
        return 0;
      v8 = aTryingToInstal_3;
      v9 = 10050;
    }
    goto LABEL_8;
  }
  return 2501;
}
