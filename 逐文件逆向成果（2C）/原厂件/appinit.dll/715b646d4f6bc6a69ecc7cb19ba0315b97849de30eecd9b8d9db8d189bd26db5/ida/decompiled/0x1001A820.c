const char **__cdecl sub_1001A820(int a1, char *Str2)
{
  const char **i; // esi

  if ( Str2 == nullptr )
    return nullptr;
  if ( a1 == 0 )
    return nullptr;
  for ( i = *(const char ***)(a1 + 20); i != nullptr && strcmp(*i, Str2) != 0; i = (const char **)sub_1001A7AA(
                                                                                                    a1,
                                                                                                    (int)i) )
    ;
  return i;
}
