int __cdecl sub_10187040(_DWORD *a1, int a2)
{
  int v2; // eax
  int v3; // esi
  int v4; // edi
  unsigned int v5; // edx
  int v6; // eax

  v2 = a2 / 32;
  v3 = a2 % 32;
  if ( a2 / 32 < 0 )
    return 0;
  v4 = a1[1];
  if ( v2 >= v4 )
    return 0;
  v5 = *(_DWORD *)(*a1 + 4 * v2);
  if ( v3 != 0 && (v6 = v2 + 1, v5 >>= v3, v6 < v4) )
    return v5 | (*(_DWORD *)(*a1 + 4 * v6) << (32 - v3));
  else
    return v5;
}
