bool __cdecl is_root_unc_name(const wchar_t *const a1)
{
  int v1; // edx
  int v2; // edx
  int v3; // edx
  wchar_t *v4; // ecx
  wchar_t v5; // ax
  wchar_t v6; // dx
  wchar_t v7; // si
  wchar_t v8; // dx
  wchar_t v9; // si
  wchar_t *v10; // ecx

  if ( wcslen(a1) < 5 || !is_slash(*a1) || !is_slash(*(_WORD *)(v1 + 2)) || is_slash(*(_WORD *)(v2 + 4)) )
    return false;
  v4 = (wchar_t *)(v3 + 6);
  v5 = *(_WORD *)(v3 + 6);
  v6 = v5;
  if ( v5 != 0 )
  {
    v7 = v5;
    do
    {
      if ( is_slash(v7) )
        break;
      v7 = *++v4;
      v6 = *v4;
    }
    while ( *v4 != 0 );
  }
  if ( v6 == 0 )
    return false;
  v8 = v4[1];
  if ( v8 == 0 )
    return false;
  do
  {
    v9 = v8;
    if ( is_slash(v8) )
      break;
    v8 = *++v10;
    v9 = *v10;
  }
  while ( *v10 != 0 );
  return v9 == 0 || v10[1] == 0;
}
