int __cdecl sub_100AF1B9(char *Str, unsigned int a2, char *a3)
{
  signed int v3; // ebp
  int v4; // eax
  signed int i; // ebx

  if ( a3 == nullptr || Str == nullptr )
    return 34;
  v3 = strlen(Str);
  v4 = sub_100602C5(a2);
  sub_10064771(a3, v3, v4);
  for ( i = 0; i < v3; ++i )
    sub_10064771(a3, Str[i], 8);
  return 0;
}
