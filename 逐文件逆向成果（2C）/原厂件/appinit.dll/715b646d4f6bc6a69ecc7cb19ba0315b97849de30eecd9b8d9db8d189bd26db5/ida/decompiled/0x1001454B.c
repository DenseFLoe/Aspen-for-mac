int __cdecl sub_1001454B(char *Str, char *Destination)
{
  char *v2; // eax

  if ( Str == nullptr || Destination == nullptr )
    return -2;
  v2 = &Str[strlen(Str)];
  if ( *v2 == 92 || *v2 == 47 )
    --v2;
  do
  {
    if ( *v2 == 92 )
      break;
    if ( *v2 == 47 )
      break;
    --v2;
  }
  while ( v2 >= Str );
  strcpy(Destination, v2 + 1);
  return 0;
}
