int __cdecl sub_1018E2C0(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v5; // ecx

  if ( *a1 != 0 )
  {
    sub_100F7360(46, 142, 124, (int)"crypto\\cms\\cms_env.c", 238);
    return 0;
  }
  else
  {
    v5 = (_DWORD *)a1[1];
    if ( a2 != nullptr )
      *a2 = v5[5];
    if ( a3 != nullptr )
      *a3 = v5[4];
    if ( a4 != nullptr )
      *a4 = v5[2];
    return 1;
  }
}
