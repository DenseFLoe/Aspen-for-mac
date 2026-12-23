int __cdecl sub_1025AD80(__int16 **a1, char **a2)
{
  __int16 *v2; // edx
  char *v3; // ecx
  char *v4; // esi
  __int16 v5; // ax
  int v6; // ecx
  _WORD *v7; // esi
  int v8; // ecx
  __int16 v9; // ax

  if ( a1 == nullptr || a2 == nullptr )
    return 1;
  v2 = *a1;
  if ( *a1 == nullptr )
    return 0;
  v3 = *a2;
  if ( *a2 == nullptr )
    return 0;
  v4 = v3 + 2;
  do
  {
    v5 = *(_WORD *)v3;
    v3 += 2;
  }
  while ( v5 != 0 );
  v6 = v3 - v4;
  v7 = v2 + 1;
  v8 = v6 >> 1;
  do
    v9 = *v2++;
  while ( v9 != 0 );
  return v8 - (v2 - v7);
}
