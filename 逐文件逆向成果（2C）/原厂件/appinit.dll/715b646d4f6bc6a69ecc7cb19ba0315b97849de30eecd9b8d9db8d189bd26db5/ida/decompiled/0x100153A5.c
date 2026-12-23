int __cdecl sub_100153A5(char *Str, char a2)
{
  char *i; // esi

  if ( Str == nullptr )
    return -1;
  i = strchr(Str, a2);
  if ( i != nullptr )
    goto LABEL_7;
  for ( i = &Str[strlen(Str)]; --i >= Str && (unsigned int)*i < 0x80 && isspace(*i) != 0; *i = 0 )
LABEL_7:
    ;
  return 0;
}
