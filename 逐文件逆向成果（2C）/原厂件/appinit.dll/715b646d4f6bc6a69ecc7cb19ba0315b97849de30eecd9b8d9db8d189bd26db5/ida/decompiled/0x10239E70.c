_WORD *__cdecl sub_10239E70(const unsigned __int16 *a1, __int16 a2)
{
  unsigned int v2; // esi
  _WORD *v3; // ebx
  int v4; // edx
  unsigned int i; // ecx
  unsigned __int16 v6; // ax

  if ( a1 == nullptr )
    return nullptr;
  v2 = wcslen(a1);
  v3 = malloc(2 * v2 + 2);
  if ( v3 == nullptr )
    return nullptr;
  v4 = 0;
  for ( i = 0; i < v2; ++i )
  {
    v6 = a1[i];
    if ( v6 != a2 )
      v3[v4++] = v6;
  }
  v3[v4] = 0;
  return v3;
}
