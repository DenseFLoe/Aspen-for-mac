int __cdecl sub_1014F4C0(int a1, int a2)
{
  int v2; // eax
  int v4; // eax

  v2 = *(_DWORD *)(a1 + 20);
  if ( *(_DWORD *)(v2 + 12) == 0 )
    return 0;
  v4 = sub_1017D280(v2 + 4);
  if ( v4 == 0 )
    return 0;
  sub_100F5810(a2, 855, v4);
  return 1;
}
