int __cdecl sub_100B0AD7(int a1, int a2, int a3, char *Source, int a5, void *a6)
{
  int result; // eax

  result = 0;
  if ( a6 == nullptr || a2 == 0 )
    return 3501;
  if ( a1 == 0 )
    return result;
  if ( a1 == 1 && a3 == 32 && (Source == nullptr || a5 == 128) )
    return sub_100B0B1E(a2, Source, a6);
  else
    return 3501;
}
