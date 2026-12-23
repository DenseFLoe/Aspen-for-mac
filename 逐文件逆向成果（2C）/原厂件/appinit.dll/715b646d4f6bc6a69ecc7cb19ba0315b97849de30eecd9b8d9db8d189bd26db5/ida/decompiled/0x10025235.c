int __cdecl sub_10025235(char *Destination, int a2)
{
  char v4[12]; // [esp+4h] [ebp-10h] BYREF
  int v5; // [esp+10h] [ebp-4h] BYREF

  v5 = 1040;
  if ( Destination == nullptr || a2 <= 0 )
    return 15;
  strcpy(v4, "prsgrc.dll");
  if ( sub_1000FABC() == 1 || sub_1000FABC() == 2 || sub_1001AA9C(Destination, &v5, 1) == 0 )
  {
    sub_1020DAB0(Destination, "%s%s", Destination, v4);
    return 0;
  }
  return 18;
}
