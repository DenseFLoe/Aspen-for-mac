int __cdecl sub_100B1010(int a1, int a2, char *a3, int a4, char *Destination, int a6)
{
  int result; // eax

  result = 0;
  if ( a2 == 0 || a3 == nullptr || Destination == nullptr )
    return 3501;
  if ( a1 == 0 )
    return result;
  if ( a1 == 1 && a4 == 32 && a6 == 128 )
    return sub_100B0E66(a2, a3, Destination);
  else
    return 3501;
}
