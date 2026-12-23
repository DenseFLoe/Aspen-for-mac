int __cdecl sub_100025D6(char *a1)
{
  char *v1; // ecx
  int i; // edx
  char v3; // al

  v1 = a1;
  for ( i = 1; *v1 != 0; ++v1 )
  {
    if ( i != 1 )
      break;
    v3 = *v1;
    if ( (*v1 < 48 || v3 > 57) && (v3 < 97 || v3 > 102) && (unsigned __int8)(v3 - 65) > 5u )
      i = 0;
  }
  return i;
}
