int __cdecl sub_1004D2A5(int a1, char *Str2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  if ( sub_10049BD5(a1, Str2, a3, a4, 0, a7, a8) != 0 || a5 != 0 && sub_10049BD5(a1, Str2, a3, a4, a5, a6 - a7, a8) != 0 )
    return -1;
  else
    return 0;
}
