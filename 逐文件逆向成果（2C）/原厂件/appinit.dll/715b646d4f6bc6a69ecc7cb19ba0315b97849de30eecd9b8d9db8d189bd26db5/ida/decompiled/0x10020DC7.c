int __cdecl sub_10020DC7(char *Source, char *Destination, int a3, char *a4, BOOL *a5)
{
  int result; // eax

  if ( sub_1000FABC() == 1 )
    return 3521;
  if ( sub_1000FABC() == 2 )
    return sub_100573CD(Source, Destination, a3, a4, (int)a5);
  result = sub_10020D60(Source, Destination, a3, a4, a5);
  if ( result != 0 && result != 83 )
  {
    if ( result == 9004 )
      return 9004;
    else
      return sub_10058293(Source, Destination, a3, a4, (int)a5);
  }
  return result;
}
