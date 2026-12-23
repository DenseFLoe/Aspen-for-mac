int __cdecl sub_1008CFC8(char *a1)
{
  char *v1; // ecx
  char v3; // al

  v1 = a1;
  if ( a1 == nullptr )
    return 1;
  while ( 1 )
  {
    v3 = *v1;
    if ( *v1 == 0 )
      break;
    if ( (v3 < 50 || v3 > 57) && (v3 < 65 || v3 > 90) )
      return 1;
    ++v1;
  }
  return 0;
}
