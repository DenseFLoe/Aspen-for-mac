int __cdecl sub_1007E1FE(char *Str1)
{
  if ( Str1 != nullptr
    && *Str1 != 0
    && (strcmp(Str1, "3") == 0 || strcmp(Str1, "1") == 0 || strcmp(Str1, "2") == 0 || strcmp(Str1, "4") == 0) )
  {
    return 0;
  }
  else
  {
    return -2;
  }
}
