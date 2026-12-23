int __cdecl sub_1025DF30(const char *a1, const char *a2)
{
  int result; // eax

  result = strcmp(a1, a2);
  if ( result != 0 )
    return result < 0 ? -1 : 1;
  return result;
}
