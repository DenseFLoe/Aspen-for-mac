int __cdecl sub_1014A7B0(_DWORD *a1, _BYTE *a2, int a3, int a4)
{
  int v4; // eax
  int result; // eax

  if ( a1 == nullptr || a1[3] == 0 )
    return 0;
  if ( a1[4] == 0 )
    a1[4] = sub_101655F0(a1[3]);
  v4 = a1[4];
  if ( v4 == 0 )
    return 0;
  result = sub_10165FF0(a1[3], v4, a2, a3, a4);
  if ( result != 0 )
  {
    if ( (**(_BYTE **)a1[3] & 2) == 0 )
      a1[7] = *a2 & 0xFE;
    return 1;
  }
  return result;
}
