char __cdecl sub_100649EF(char *Str)
{
  char *v1; // esi
  size_t v2; // eax
  char *i; // edx
  char v4; // cl

  v1 = Str;
  v2 = strlen(Str);
  for ( i = &Str[v2 - 1]; i > v1; --i )
  {
    LOBYTE(v2) = *i;
    v4 = *v1;
    *v1++ = *i;
    *i = v4;
  }
  return v2;
}
