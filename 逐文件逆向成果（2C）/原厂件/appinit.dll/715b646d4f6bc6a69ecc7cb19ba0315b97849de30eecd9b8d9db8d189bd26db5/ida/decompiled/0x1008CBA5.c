int __cdecl sub_1008CBA5(char *Str1)
{
  if ( Str1 == nullptr || strcmp(Str1, "NiL") == 0 )
    return -2;
  else
    return strcmp(Str1, "Ni") != 0 ? 0 : -2;
}
