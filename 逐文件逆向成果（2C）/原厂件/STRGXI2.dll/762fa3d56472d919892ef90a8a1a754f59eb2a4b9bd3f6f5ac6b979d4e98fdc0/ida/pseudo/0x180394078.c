_BOOL8 __fastcall IsRootUNCName_0(__int64 a1)
{
  _WORD *v2; // rax
  __int16 v3; // cx
  __int16 *v4; // rax
  __int16 v5; // cx

  if ( wcslen((const wchar_t *)a1) < 5 || *(_WORD *)a1 != 92 && *(_WORD *)a1 != 47 )
    return false;
  if ( *(_WORD *)(a1 + 2) != 92 && *(_WORD *)(a1 + 2) != 47 )
    return false;
  if ( *(_WORD *)(a1 + 4) == 92 )
    return false;
  if ( *(_WORD *)(a1 + 4) == 47 )
    return false;
  v2 = (_WORD *)(a1 + 6);
  v3 = *(_WORD *)(a1 + 6);
  if ( v3 == 0 )
    return false;
  do
  {
    if ( v3 == 92 )
      break;
    if ( v3 == 47 )
      break;
    v3 = *++v2;
  }
  while ( *v2 != 0 );
  if ( *v2 == 0 )
    return false;
  v4 = v2 + 1;
  if ( *v4 == 0 )
    return false;
  v5 = *v4;
  do
  {
    if ( v5 == 92 )
      break;
    if ( v5 == 47 )
      break;
    v5 = *++v4;
  }
  while ( *v4 != 0 );
  return *v4 == 0 || v4[1] == 0;
}
