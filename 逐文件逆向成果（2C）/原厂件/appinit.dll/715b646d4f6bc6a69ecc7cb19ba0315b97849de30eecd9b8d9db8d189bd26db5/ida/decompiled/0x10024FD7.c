int __cdecl sub_10024FD7(char *Str1, int a2)
{
  int v3; // esi

  v3 = 0;
  while ( strcmp(Str1, (&off_102E6580)[2 * v3]) != 0 )
  {
    if ( ++v3 >= 98 )
      goto LABEL_6;
  }
  a2 = dword_102E6584[2 * v3];
LABEL_6:
  if ( v3 >= 98 )
    sub_100149D8(4, off_10405900[0], 186, (const char *)0x5F);
  return a2;
}
