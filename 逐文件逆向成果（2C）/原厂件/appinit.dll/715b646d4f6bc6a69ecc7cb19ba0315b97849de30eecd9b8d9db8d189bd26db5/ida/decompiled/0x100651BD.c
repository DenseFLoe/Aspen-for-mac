int __cdecl sub_100651BD(char *a1, char *Source)
{
  char *v2; // esi
  unsigned int v3; // eax

  v2 = a1;
  sub_10065176(a1, 95);
  *Source = sub_1006540B(0, 95);
  Source[1] = 0;
  while ( *v2 != 0 )
  {
    v3 = sub_10064D39(*v2, 95);
    sub_10064F08(Source, Source, v3);
    ++v2;
  }
  return 0;
}
