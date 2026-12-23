int __cdecl sub_10013B65(char *Str, int a2)
{
  size_t v3; // esi
  WCHAR *v4; // eax
  char *v5; // ebx

  if ( Str == nullptr )
    return -1;
  v3 = 2 * (strlen(Str) + 1);
  v4 = (WCHAR *)sub_10014645(v3);
  v5 = (char *)v4;
  if ( v4 == nullptr )
    return -1;
  *(_BYTE *)v4 = 0;
  sub_10013977(Str, v4, v3);
  strncpy(Str, v5, a2 - 1);
  Str[a2 - 1] = 0;
  free(v5);
  return 0;
}
