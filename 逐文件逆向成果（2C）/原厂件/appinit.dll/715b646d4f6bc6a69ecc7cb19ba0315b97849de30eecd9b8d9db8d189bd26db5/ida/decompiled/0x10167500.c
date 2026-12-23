int __cdecl sub_10167500(_DWORD *a1, int a2)
{
  int v2; // edx

  v2 = *(_DWORD *)(*a1 + 16);
  if ( (v2 & 0x80u) != 0 )
    return sub_10167380((int)a1, 1, a2, 0);
  if ( a1[22] == a2 )
    return 1;
  if ( a2 > 0 && (v2 & 8) != 0 )
  {
    a1[22] = a2;
    return 1;
  }
  sub_100F7360(6, 122, 130, (int)"crypto\\evp\\evp_enc.c", 598);
  return 0;
}
