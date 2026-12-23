char *__cdecl sub_1000760F(char *Source, int a2)
{
  char *result; // eax

  result = (char *)a2;
  if ( a2 < 5 )
    return strcpy(&byte_104F2B70[64 * a2], Source);
  return result;
}
