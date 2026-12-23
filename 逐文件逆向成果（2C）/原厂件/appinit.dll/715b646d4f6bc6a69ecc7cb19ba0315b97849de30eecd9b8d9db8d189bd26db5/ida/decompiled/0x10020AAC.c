int __cdecl sub_10020AAC(char *Source, char *Destination, char *a3, int a4, int a5, int a6)
{
  int result; // eax

  if ( sub_1000FABC() == 1 )
    return 3521;
  if ( sub_1000FABC() == 2 )
    return sub_100574B6(Source, Destination, a3, a4, a5);
  result = sub_1001F71C(Source, Destination, a3, a4, a5, a6);
  if ( result != 0 )
    return sub_100580C1(Source, Destination, (int)a3, a4, a5);
  return result;
}
