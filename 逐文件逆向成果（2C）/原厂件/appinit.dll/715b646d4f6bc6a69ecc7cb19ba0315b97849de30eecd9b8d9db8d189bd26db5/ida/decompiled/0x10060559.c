int __cdecl sub_10060559(int a1, _DWORD *a2)
{
  int v3; // ecx
  int v4; // edx

  if ( a2 == nullptr || a2[1189] <= 9u )
    return 0;
  v3 = 1;
  if ( *a2 != 1 )
    return 0;
  v4 = a2[34];
  if ( v4 != 2 && v4 != 0 )
    return 0;
  if ( a2[1197] != 1 && a2[1184] != 1 )
    return 0;
  return v3;
}
