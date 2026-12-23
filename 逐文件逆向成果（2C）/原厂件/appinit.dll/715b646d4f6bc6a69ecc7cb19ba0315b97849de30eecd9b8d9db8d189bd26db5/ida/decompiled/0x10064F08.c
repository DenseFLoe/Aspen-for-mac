int __cdecl sub_10064F08(char *Source, char *Str, unsigned int a3)
{
  char *v4; // esi
  char i; // dl
  int v6; // eax
  unsigned int v7; // edx
  char Destination[4500]; // [esp+Ch] [ebp-1194h] BYREF

  v4 = Str;
  strncpy(Destination, Source, 0x1193u);
  Destination[4499] = 0;
  sub_100649EF(Destination);
  for ( i = Destination[0]; i != 0; i = v4[Destination - Str] )
  {
    v6 = (int)(a3 - 64 + 2 * i) / 95;
    v7 = (int)(a3 - 64 + 2 * i) % 95;
    a3 = v6;
    if ( v7 > 0x5E )
      *v4 = 65;
    *v4++ = v7 + 32;
  }
  if ( a3 != 0 )
  {
    if ( a3 > 0x5E )
      *v4++ = 65;
    *v4++ = a3 + 32;
  }
  *v4 = 0;
  sub_100649EF(Str);
  return 0;
}
