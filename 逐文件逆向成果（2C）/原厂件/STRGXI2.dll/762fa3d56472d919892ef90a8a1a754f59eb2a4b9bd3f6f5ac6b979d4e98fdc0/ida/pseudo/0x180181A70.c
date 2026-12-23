__int64 __fastcall sub_180181A70(char *Source, char *Destination, int a3)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  int v8; // [rsp+30h] [rbp-18h]

  v3 = a3;
  if ( (unsigned int)sub_1801718A0() == 1038 )
  {
    v8 = v3;
    sub_180158270(0x40Eu, off_1804D6578, 73, aSPD_1, Source, Destination, v8);
  }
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
