int __cdecl sub_101AB160(_DWORD *a1, int *a2)
{
  int *v2; // eax
  int *v3; // esi
  int v4; // eax

  v2 = (int *)sub_101A7720(a2);
  v3 = v2;
  if ( v2 == nullptr )
    return 0;
  if ( *v2 == 0 )
  {
    v4 = sub_10157290();
    *v3 = v4;
    if ( v4 == 0 )
    {
      sub_100F7360(46, 155, 65, (int)"crypto\\cms\\cms_io.c", 31);
      return 0;
    }
  }
  *(_DWORD *)(*v3 + 12) |= 0x10u;
  *(_DWORD *)(*v3 + 12) &= ~0x20u;
  *a1 = *v3 + 8;
  return 1;
}
