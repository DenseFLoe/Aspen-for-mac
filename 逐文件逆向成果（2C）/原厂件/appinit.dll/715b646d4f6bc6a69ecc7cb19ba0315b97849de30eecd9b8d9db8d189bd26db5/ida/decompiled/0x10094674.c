int __cdecl sub_10094674(int a1, char *Source, char *Destination, int a4, _DWORD *a5, int a6)
{
  int result; // eax

  result = 0;
  if ( Source == nullptr || Destination == nullptr || a5 == nullptr )
    return 3501;
  if ( a1 == 0 )
    return result;
  if ( a1 == 1 && a4 == 2024 && a6 == 4 )
    return sub_1009422C(Source, Destination, a5);
  else
    return 3501;
}
