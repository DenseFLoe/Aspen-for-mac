int __cdecl sub_100497E0(int a1, int a2, int a3)
{
  unsigned int v3; // ecx
  int *v4; // edx
  int v5; // edx
  int v6; // esi
  _DWORD *i; // edx

  v3 = 0;
  v4 = (int *)*(&dword_1054F360 + a1);
  if ( v4 == nullptr )
    return 0;
  v5 = *v4;
  if ( v5 == 0 || a2 > 256 || a3 >= *(_DWORD *)(104 * a2 + v5 + 32) )
    return 0;
  v6 = 1;
  for ( i = (_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * a2 + v5 + 100) + 80 * a3 + 76) + 132); ; i += 26 )
  {
    if ( *(i - 7) == -1 )
      return v3;
    if ( v3 > -1 - *i )
      break;
    v3 += *i;
    if ( ++v6 >= 257 )
      return v3;
  }
  return -1;
}
