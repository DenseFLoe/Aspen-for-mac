int __cdecl sub_10152E40(char *a1, const char *a2, unsigned int a3)
{
  unsigned int v3; // eax
  int i; // esi
  int j; // edi

  v3 = a3;
  for ( i = 0; v3 != 0; --v3 )
  {
    if ( *a1 == 0 )
      break;
    ++i;
    ++a1;
  }
  for ( j = 0; v3 > 1; ++j )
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
  return i + strlen(a2) + j;
}
