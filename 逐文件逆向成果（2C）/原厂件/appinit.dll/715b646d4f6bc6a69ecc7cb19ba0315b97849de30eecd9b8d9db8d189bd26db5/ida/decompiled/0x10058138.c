int __cdecl sub_10058138(int a1, char *Source, int a3, char *a4, int a5, char *Destination)
{
  int result; // eax

  result = 0;
  if ( Destination == nullptr || Source == nullptr )
    return 3501;
  if ( a1 == 0 )
    return result;
  if ( a1 == 2 && a3 == 5008 && (a4 == nullptr || a5 == 128) )
    return sub_100578D5(Source, a4, Destination);
  else
    return 3501;
}
