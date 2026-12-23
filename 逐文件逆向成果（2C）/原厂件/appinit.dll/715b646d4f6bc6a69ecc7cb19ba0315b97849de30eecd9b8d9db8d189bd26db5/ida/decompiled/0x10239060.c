_BYTE *__cdecl sub_10239060(const unsigned __int16 *a1, int a2)
{
  _BYTE *v2; // esi
  unsigned __int16 v3; // dx
  int v4; // ecx

  if ( a1 == nullptr )
    return nullptr;
  if ( a2 == 0 )
    return nullptr;
  if ( wcslen(a1) == 0 )
    return nullptr;
  v2 = malloc(4 * a2);
  if ( v2 == nullptr )
    return nullptr;
  v3 = *a1;
  v4 = 0;
  if ( *a1 != 0 )
  {
    do
    {
      v2[v4++] = v3;
      LOBYTE(v3) = a1[v4];
    }
    while ( a1[v4] != 0 );
  }
  v2[v4] = 0;
  return v2;
}
