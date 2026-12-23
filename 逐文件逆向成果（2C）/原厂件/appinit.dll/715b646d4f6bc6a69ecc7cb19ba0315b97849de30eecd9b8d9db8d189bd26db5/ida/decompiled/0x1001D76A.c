int __cdecl sub_1001D76A(char *Source, char *Str)
{
  size_t v2; // eax

  v2 = strlen(Str);
  strncpy(Str, Source, v2 - 1);
  Str[strlen(Str) - 1] = 0;
  return 0;
}
