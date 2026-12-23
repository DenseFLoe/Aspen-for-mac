char *__cdecl sub_10022D39(unsigned int a1, char *Destination, signed int Size)
{
  signed int v4; // ecx
  char v5; // dl
  unsigned int v6; // et2
  char v7; // dl
  int v8; // edx
  int v9; // ecx
  char *v10; // edi
  char v11; // al
  char Source[408]; // [esp+4h] [ebp-12Ch] BYREF

  v4 = 0;
  do
  {
    v6 = a1 % 0x22;
    a1 /= 0x22u;
    v5 = v6;
    if ( v6 >= 0x1A )
      v7 = v5 + 24;
    else
      v7 = v5 + 65;
    Source[v4++ + 204] = v7;
  }
  while ( a1 != 0 );
  v8 = Size;
  if ( v4 < Size )
    v8 = v4;
  Source[v4 + 204] = 0;
  v9 = 0;
  if ( v8 > 0 )
  {
    v10 = &Source[v8 - 1];
    do
    {
      v11 = Source[v9++ + 204];
      *v10-- = v11;
    }
    while ( v9 < v8 );
  }
  Source[v8] = 0;
  memset(Destination, 0, Size);
  strncpy(Destination, Source, Size);
  return Destination;
}
