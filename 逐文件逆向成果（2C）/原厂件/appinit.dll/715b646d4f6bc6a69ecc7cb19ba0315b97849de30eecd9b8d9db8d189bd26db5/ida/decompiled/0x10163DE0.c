unsigned int __cdecl sub_10163DE0(_DWORD *a1)
{
  int v1; // eax
  unsigned int result; // eax
  unsigned int v3; // edi

  v1 = a1[9];
  if ( v1 != 0 )
  {
    result = v1 - 1;
    a1[9] = result;
  }
  else
  {
    --a1[6];
    v3 = *(_DWORD *)(a1[5] + 4 * a1[6]);
    result = a1[8];
    if ( v3 < result )
      result = sub_10164110(a1, result - v3);
    a1[8] = v3;
    a1[10] = 0;
  }
  return result;
}
