int __cdecl sub_10058076(int a1, char *Source, char *Destination, int a4, char *a5, int a6)
{
  int result; // eax

  result = 0;
  if ( Source == nullptr || Destination == nullptr || a5 == nullptr )
    return 3501;
  if ( a1 == 0 )
    return result;
  if ( a1 == 2 && a4 == 5008 && a6 == 128 )
    return sub_10057DBD(Source, Destination, a5);
  else
    return 3501;
}
