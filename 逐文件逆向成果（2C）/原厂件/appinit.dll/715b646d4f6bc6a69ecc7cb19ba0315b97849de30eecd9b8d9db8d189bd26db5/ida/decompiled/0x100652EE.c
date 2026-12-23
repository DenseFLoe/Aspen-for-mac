int __cdecl sub_100652EE(char *a1, char *Source, int a3)
{
  char *v3; // esi
  int v4; // eax
  int result; // eax

  v3 = a1;
  sub_10065176(a1, a3);
  *Source = sub_1006540B(0, a3);
  Source[1] = 0;
  while ( *v3 != 0 )
  {
    v4 = sub_10064D39(*v3, a3);
    result = sub_10064FDD(Source, Source, v4, a3);
    if ( result != 0 )
      return result;
    ++v3;
  }
  return 0;
}
