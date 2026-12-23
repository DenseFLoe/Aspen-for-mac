int __cdecl sub_10197BB0(int a1)
{
  int v1; // ecx

  v1 = *(_DWORD *)(a1 + 4);
  if ( v1 == 24 )
    return sub_10197E60(0, a1);
  if ( v1 != 23 )
    return 0;
  if ( *(_DWORD *)(a1 + 4) == 23 )
    return sub_10197E60(0, a1);
  else
    return 0;
}
