int __cdecl sub_10084AAA(int a1, int a2)
{
  int v2; // esi
  char Destination[36]; // [esp+8h] [ebp-24h] BYREF

  memset(&Destination[1], 0, 0x20u);
  v2 = sub_10084977(a1, a2);
  memset(Destination, 0, 0x21u);
  if ( sub_100848B7(a1, a2, Destination) != 0 )
  {
    v2 = sub_1005E01F(Destination, 33);
    if ( v2 == 0 && Destination[0] != 0 )
      return sub_10084BE5(a1, a2, Destination);
  }
  return v2;
}
