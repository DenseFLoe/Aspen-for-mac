int __cdecl sub_10064FDD(char *Source, char *Str, int a3, int a4)
{
  char *v4; // esi
  int v6; // eax
  int v7; // eax
  int v8; // et2
  char Destination[4500]; // [esp+8h] [ebp-1194h] BYREF
  int v11; // [esp+11ACh] [ebp+10h]

  v4 = Str;
  strncpy(Destination, Source, 0x1193u);
  Destination[4499] = 0;
  sub_100649EF(Destination);
  LOBYTE(v6) = Destination[0];
  if ( Destination[0] != 0 )
  {
    v11 = v6;
    do
    {
      v7 = sub_10064D39(v6, a4);
      v8 = (a3 + 2 * v7) % a4;
      a3 = (a3 + 2 * v7) / a4;
      *v4 = sub_1006540B(v8, a4);
      v6 = v11;
      ++v4;
      LOBYTE(v6) = v4[Destination - Str];
      v11 = v6;
    }
    while ( (_BYTE)v6 != 0 );
  }
  if ( a3 != 0 )
    *v4++ = sub_1006540B(a3, a4);
  *v4 = 0;
  sub_100649EF(Str);
  return 0;
}
