int __cdecl sub_10152EA0(char *a1, const char *a2, unsigned int a3)
{
  unsigned int v3; // ecx
  int i; // esi

  v3 = a3;
  for ( i = 0; v3 > 1; ++i )
  {
    if ( *a2 == 0 )
      break;
    *a1 = *a2;
    --v3;
    ++a1;
    ++a2;
  }
  if ( v3 != 0 )
    *a1 = 0;
  return i + strlen(a2);
}
