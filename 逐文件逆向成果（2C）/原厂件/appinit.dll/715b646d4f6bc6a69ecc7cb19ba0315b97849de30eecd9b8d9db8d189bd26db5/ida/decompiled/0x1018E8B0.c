int __cdecl sub_1018E8B0(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  if ( *a1 == 1 )
  {
    if ( a2 != nullptr )
      *a2 = *(_DWORD *)(a1[1] + 12);
    if ( a3 != nullptr )
      *a3 = *(_DWORD *)(a1[1] + 8);
    return 1;
  }
  else
  {
    sub_100F7360(46, 175, 181, (int)"crypto\\cms\\cms_kari.c", 28);
    return 0;
  }
}
