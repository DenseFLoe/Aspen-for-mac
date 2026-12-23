int __cdecl sub_1018F610(int a1, int a2)
{
  int v2; // edx
  int v3; // eax
  int (__cdecl *v4)(int, int, int, int); // eax
  int v5; // eax

  v2 = *(_DWORD *)(a1 + 32);
  v3 = *(_DWORD *)(v2 + 12);
  if ( v3 == 0 )
    return 1;
  v4 = *(int (__cdecl **)(int, int, int, int))(v3 + 92);
  if ( v4 == nullptr )
    return 1;
  v5 = v4(v2, 5, a2, a1);
  if ( v5 == -2 )
  {
    sub_100F7360(46, 170, 125, (int)"crypto\\cms\\cms_sd.c", 210);
    return 0;
  }
  if ( v5 > 0 )
    return 1;
  sub_100F7360(46, 170, 111, (int)"crypto\\cms\\cms_sd.c", 214);
  return 0;
}
