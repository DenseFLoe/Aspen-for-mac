int __cdecl sub_10094777(int a1, char *Source, int a3, _DWORD *a4, int a5, char *Destination)
{
  int result; // eax

  result = 0;
  if ( Destination == nullptr || Source == nullptr )
    return 3501;
  if ( a1 == 0 )
    return result;
  if ( a1 == 1 && a3 == 2024 && (a4 == nullptr || a5 == 4) )
    return sub_100942AB(Source, a4, Destination);
  else
    return 3501;
}
