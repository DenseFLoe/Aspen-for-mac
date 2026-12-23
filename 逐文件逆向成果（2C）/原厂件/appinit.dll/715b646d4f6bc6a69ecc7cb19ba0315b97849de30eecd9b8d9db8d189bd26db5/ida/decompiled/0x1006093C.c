int __cdecl sub_1006093C(int a1, int a2, int a3, char *Source, int a5, void *a6)
{
  int result; // eax

  result = 0;
  if ( a6 == nullptr || a2 == 0 )
    return 3501;
  if ( a1 == 0 )
    return result;
  if ( a1 == 1 && a3 == 60 && (Source == nullptr || a5 == 128) )
    return sub_10060DD8(a2, Source, a6);
  else
    return 3501;
}
