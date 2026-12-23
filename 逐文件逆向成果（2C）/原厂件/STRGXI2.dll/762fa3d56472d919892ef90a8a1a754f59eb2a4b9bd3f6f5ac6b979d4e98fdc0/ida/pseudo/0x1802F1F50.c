double __fastcall sub_1802F1F50(int *a1)
{
  int i; // [rsp+4h] [rbp-14h]
  int v3; // [rsp+4h] [rbp-14h]

  if ( *a1 <= 0 )
  {
    if ( -*a1 >= 1 )
      *a1 = -*a1;
    else
      *a1 = 1;
    dword_1804D6600 = *a1;
    for ( i = 39; i >= 0; --i )
    {
      *a1 = 40014 * (*a1 % 53688) - 12211 * (*a1 / 53688);
      if ( *a1 < 0 )
        *a1 += 2147483563;
      if ( i < 32 )
        dword_18054AFD0[i] = *a1;
    }
    dword_18054AFC8 = dword_18054AFD0[0];
  }
  *a1 = 40014 * (*a1 % 53688) - 12211 * (*a1 / 53688);
  if ( *a1 < 0 )
    *a1 += 2147483563;
  dword_1804D6600 = 40692 * (dword_1804D6600 % 52774) - 3791 * (dword_1804D6600 / 52774);
  dword_1804D6600 += dword_1804D6600 < 0 ? 0x7FFFFF07 : 0;
  v3 = dword_18054AFC8 / 67108862;
  dword_18054AFC8 = dword_18054AFD0[dword_18054AFC8 / 67108862] - dword_1804D6600;
  dword_18054AFD0[v3] = *a1;
  if ( dword_18054AFC8 < 1 )
    dword_18054AFC8 += 2147483562;
  if ( 4.656613057391769e-10 * (double)dword_18054AFC8 <= 0.99999988 )
    return 4.656613057391769e-10 * (double)dword_18054AFC8;
  else
    return 0.99999988;
}
