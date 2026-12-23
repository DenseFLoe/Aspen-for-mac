void *__cdecl sub_100308C1(char *Str)
{
  signed int i; // esi
  size_t v2; // eax
  size_t v3; // esi
  void *result; // eax

  for ( i = strlen(Str); i > 0 && isspace(Str[i - 1]) != 0; Str[i] = 0 )
    --i;
  v2 = strspn(Str, " \n\r\t\v");
  v3 = i - v2;
  result = memmove(Str, &Str[v2], v3);
  Str[v3] = 0;
  return result;
}
