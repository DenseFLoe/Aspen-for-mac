int __cdecl sub_1008E81C(char *a1, char *a2)
{
  char *v2; // eax
  char v4; // cl

  v2 = a1;
  if ( a1 != nullptr )
  {
    while ( 1 )
    {
      v4 = *v2;
      if ( *v2 == 0 )
        return 0;
      if ( v4 == 36 || v4 == 33 )
        break;
      ++v2;
    }
    if ( a2 != nullptr )
      *a2 = *v2;
  }
  return -2;
}
