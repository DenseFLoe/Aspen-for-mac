int __cdecl sub_101DF3C0(char *Str1, char *Str2)
{
  size_t v2; // esi
  int result; // eax
  char v4; // al

  v2 = strlen(Str2);
  result = strncmp(Str1, Str2, v2);
  if ( result == 0 )
  {
    v4 = Str1[v2];
    return v4 != 0 && v4 != 46;
  }
  return result;
}
