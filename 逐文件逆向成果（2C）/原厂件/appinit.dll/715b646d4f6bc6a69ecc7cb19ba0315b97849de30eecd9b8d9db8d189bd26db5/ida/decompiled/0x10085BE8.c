char *__cdecl sub_10085BE8(int a1, const char **a2, char *Destination)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax
  char *result; // eax

  v3 = sub_10044715(a1) - 1;
  if ( v3 == 0 )
    return strcpy(Destination, a2[3]);
  v4 = v3 - 1;
  if ( v4 == 0 )
    return strcpy(Destination, a2[21]);
  v5 = v4 - 1;
  if ( v5 == 0 )
    return strcpy(Destination, a2[5]);
  result = (char *)(v5 - 1);
  if ( result == nullptr )
    return strcpy(Destination, a2[6]);
  return result;
}
