int __cdecl sub_1008444A(int a1, _DWORD *a2, int a3, char *Source, int a5, char *a6)
{
  int result; // eax

  result = 0;
  if ( a6 == nullptr || a2 == nullptr )
    return 3501;
  if ( a1 == 0 )
    return result;
  if ( a1 == 1 && a3 == 20 && (Source == nullptr || a5 == 300) )
    return sub_1008439D(a2, Source, a6);
  else
    return 3501;
}
