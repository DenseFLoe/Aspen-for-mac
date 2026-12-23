char *__cdecl sub_10004FF4(char *Destination, int a2)
{
  char *result; // eax

  result = (char *)a2;
  if ( a2 < 5 )
  {
    result = (char *)&unk_104F2B70 + 64 * a2;
    if ( result != nullptr )
      return strcpy(Destination, result);
  }
  return result;
}
