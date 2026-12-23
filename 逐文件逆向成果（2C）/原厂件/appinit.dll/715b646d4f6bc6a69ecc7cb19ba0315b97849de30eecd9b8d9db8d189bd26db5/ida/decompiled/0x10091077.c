char *__cdecl sub_10091077(char *Str)
{
  char *v1; // eax

  v1 = strchr(Str, 95);
  if ( v1 != nullptr )
    *v1 = 0;
  return Str;
}
