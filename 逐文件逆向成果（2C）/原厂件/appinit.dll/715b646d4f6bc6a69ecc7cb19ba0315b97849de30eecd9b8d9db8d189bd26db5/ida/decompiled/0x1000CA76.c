int __cdecl sub_1000CA76(char *Source, char *Str1)
{
  if ( Str1 == nullptr )
    return 0;
  if ( strcmp(Str1, "no-net") == 0 )
    return sub_1001E2E7(Source);
  if ( sub_1000DB09() == 1 )
    return sub_10035E17(Source, Str1);
  return sub_1001C207(Source, Str1);
}
