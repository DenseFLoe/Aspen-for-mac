int __cdecl sub_10181620(_DWORD *a1, int a2)
{
  int v2; // ecx
  int v3; // eax

  v2 = a2;
  if ( a2 != 0 )
  {
    if ( a2 != 8 && a2 != 16 )
      return 0;
  }
  else
  {
    v2 = 16;
  }
  v3 = a1[11];
  if ( v3 == 0 )
    v3 = 16;
  a1[11] = v3;
  if ( v3 != v2 )
  {
    a1[4] ^= 0xEEu;
    a1[5] = a1[5];
    a1[11] = v2;
  }
  return 1;
}
