int __cdecl sub_10013734(char *Str, int a2)
{
  size_t v2; // esi
  char *v3; // eax
  char *v4; // ebx

  v2 = 3 * (strlen(Str) + 1);
  v3 = (char *)sub_10014645(v2);
  v4 = v3;
  if ( v3 == nullptr )
    return -1;
  sub_10013612(Str, v3, v2);
  strncpy(Str, v4, a2 - 1);
  Str[a2 - 1] = 0;
  free(v4);
  return 0;
}
