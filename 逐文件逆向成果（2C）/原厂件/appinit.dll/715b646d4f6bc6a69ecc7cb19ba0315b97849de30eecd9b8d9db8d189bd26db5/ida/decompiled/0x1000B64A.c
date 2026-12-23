int __cdecl sub_1000B64A(char *Source, char *Destination)
{
  signed int v2; // eax
  char *v3; // edx
  unsigned int v4; // esi
  char v5; // cl

  strcpy(Destination, Source);
  v2 = strlen(Destination) - 1;
  if ( v2 > 0 )
  {
    v3 = Destination + 1;
    v4 = ((unsigned int)(v2 - 1) >> 1) + 1;
    do
    {
      v5 = *(v3 - 1);
      *(v3 - 1) = *v3;
      *v3 = v5;
      v3 += 2;
      --v4;
    }
    while ( v4 != 0 );
  }
  return 0;
}
