_WORD *__cdecl sub_10239010(int a1, unsigned int a2)
{
  _WORD *v2; // edx
  unsigned int i; // ecx

  if ( a1 == 0 || a2 == 0 )
    return nullptr;
  v2 = malloc(2 * a2);
  if ( v2 != nullptr )
  {
    for ( i = 0; i < a2; ++i )
      v2[i] = *(char *)(i + a1);
  }
  return v2;
}
