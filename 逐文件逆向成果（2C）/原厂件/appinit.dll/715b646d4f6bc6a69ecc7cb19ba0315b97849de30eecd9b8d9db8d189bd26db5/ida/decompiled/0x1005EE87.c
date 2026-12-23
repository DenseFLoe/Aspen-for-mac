int __cdecl sub_1005EE87(char *Source, char *a2, int a3, void *a4)
{
  char Destination[88]; // [esp+4h] [ebp-5Ch] BYREF
  int v6; // [esp+5Ch] [ebp-4h] BYREF

  v6 = 17;
  memset(Destination, 0, 87);
  if ( Source == nullptr || a2 == nullptr || a4 == nullptr )
    return 3501;
  memset(Destination, 0, 0x57u);
  memset(a4, 0, 4u);
  sub_1020DAB0(Destination, "%d", a3);
  strncat(Destination, Source, 0x40u);
  strncat(Destination, a2, 0xCu);
  sub_1005B950(Destination, a4, &v6);
  return 0;
}
