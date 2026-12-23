int __cdecl sub_100576A8(int a1, char *Source, char *Destination, int a4, char *a5, int a6)
{
  int result; // eax

  result = 0;
  if ( Source == nullptr || Destination == nullptr || a5 == nullptr )
    return 3501;
  if ( a1 == 0 )
    return result;
  if ( a1 == 1 && a4 == 2508 && a6 == 128 )
    return sub_10056A2F(Source, Destination, a5);
  else
    return 3501;
}
