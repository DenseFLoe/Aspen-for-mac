__int64 __fastcall sub_1800889F0(char *Source, char *Destination, int a3)
{
  __int64 v3; // rdi
  __int64 v6; // rax

  v3 = a3;
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(0x40Eu, off_1804A08C8, 73, "( %s, %p, %d )", Source, Destination, v3);
  if ( Source == nullptr )
    return 1;
  if ( Destination == nullptr )
    return 1;
  if ( (int)v3 < 1 )
    return 1;
  v6 = -1;
  do
    ++v6;
  while ( Source[v6] != 0 );
  if ( (int)v6 >= (int)v3 )
    return 1;
  strncpy(Destination, Source, (int)v3 - 1);
  Destination[v3 - 1] = 0;
  return 0;
}
