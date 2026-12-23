int __cdecl sub_1018E6E0(_DWORD *a1, int a2)
{
  int v2; // eax
  int v3; // ecx
  int (__cdecl *v4)(int, int, int, _DWORD *); // ecx
  int v5; // eax

  if ( *a1 != 0 )
  {
    if ( *a1 != 1 )
      return 0;
    if ( *(_DWORD *)(a1[1] + 20) == 0 )
      return 0;
    v2 = sub_100F6140(*(_DWORD *)(a1[1] + 20));
    if ( v2 == 0 )
      return 0;
  }
  else
  {
    v2 = *(_DWORD *)(a1[1] + 20);
  }
  v3 = *(_DWORD *)(v2 + 12);
  if ( v3 == 0 )
    return 1;
  v4 = *(int (__cdecl **)(int, int, int, _DWORD *))(v3 + 92);
  if ( v4 == nullptr )
    return 1;
  v5 = v4(v2, 7, a2, a1);
  if ( v5 == -2 )
  {
    sub_100F7360(46, 171, 125, (int)"crypto\\cms\\cms_env.c", 71);
    return 0;
  }
  if ( v5 > 0 )
    return 1;
  sub_100F7360(46, 171, 111, (int)"crypto\\cms\\cms_env.c", 75);
  return 0;
}
