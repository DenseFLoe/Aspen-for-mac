int __cdecl sub_100104F1(char *Source, char *a2, int a3)
{
  char Destination[255]; // [esp+10h] [ebp-140h] BYREF
  char v5; // [esp+10Fh] [ebp-41h]
  char v6[64]; // [esp+110h] [ebp-40h] BYREF

  if ( a3 > 0 && a2 != nullptr && Source != nullptr && *Source != 0 )
  {
    strncpy(Destination, Source, 0xFFu);
    v5 = 0;
    if ( sub_1000EC25(Destination) == 0
      || (strncpy(Destination, Source, 0xFFu), v5 = 0, sub_1000EA85(Destination) == 0)
      || (strncpy(Destination, Source, 0xFFu), v5 = 0, sub_1000FA64(Destination) == 0) )
    {
      strncpy(a2, Source, a3 - 1);
LABEL_7:
      a2[a3 - 1] = 0;
      return 0;
    }
    if ( sub_1001419E(Destination, v6, 0) == 0 )
    {
      strncpy(a2, v6, a3 - 1);
      goto LABEL_7;
    }
  }
  return 1;
}
