int __cdecl sub_1005F937(int a1, int a2)
{
  int v2; // ecx

  if ( a2 == 0 )
    return 0;
  v2 = 0;
  if ( *(_DWORD *)(a2 + 4756) == 0 )
    return 0;
  if ( *(_DWORD *)(a2 + 8) == 1 || *(_DWORD *)(a2 + 8) == 3 )
    return 1;
  return v2;
}
