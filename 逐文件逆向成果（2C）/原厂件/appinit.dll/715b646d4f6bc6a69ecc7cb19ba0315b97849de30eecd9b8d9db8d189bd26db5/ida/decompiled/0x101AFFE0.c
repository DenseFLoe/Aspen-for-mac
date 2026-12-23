int __cdecl sub_101AFFE0(_DWORD *a1, int a2, int a3, _DWORD *a4, int *a5)
{
  int v5; // edi
  int v6; // esi
  int v7; // eax

  v5 = a2 + a3 / 86400;
  v6 = *a1 + 60 * (a1[1] + 60 * a1[2]) + a3 % 86400;
  if ( v6 < 86400 )
  {
    if ( v6 < 0 )
    {
      --v5;
      v6 += 86400;
    }
  }
  else
  {
    ++v5;
    v6 -= 86400;
  }
  v7 = sub_101AFF50(a1[5] + 1900, a1[4] + 1, a1[3]);
  if ( v5 + v7 < 0 )
    return 0;
  *a4 = v5 + v7;
  *a5 = v6;
  return 1;
}
