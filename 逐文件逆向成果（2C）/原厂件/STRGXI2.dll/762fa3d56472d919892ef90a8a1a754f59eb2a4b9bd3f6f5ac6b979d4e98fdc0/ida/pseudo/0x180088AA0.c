__int64 __fastcall sub_180088AA0(char *Source, char *Destination, int a3)
{
  __int64 v3; // rdi
  char *v6; // rax
  __int64 v7; // rax

  v3 = a3;
  if ( (unsigned int)sub_180008D00() == 1038 )
  {
    v6 = Source;
    if ( Source == nullptr )
      v6 = aNull_50;
    sub_180025630(0x40Eu, off_1804A08F0, 74, aSPD_0, v6, Destination, v3);
  }
  if ( Source == nullptr )
    return 1;
  if ( Destination == nullptr )
    return 1;
  if ( (int)v3 < 1 )
    return 1;
  v7 = -1;
  do
    ++v7;
  while ( Source[v7] != 0 );
  if ( (int)v7 >= (int)v3 )
    return 1;
  strncpy(Destination, Source, (int)v3 - 1);
  Destination[v3 - 1] = 0;
  return 0;
}
