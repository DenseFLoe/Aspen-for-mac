int __cdecl sub_100250D5(char *Str1)
{
  int v1; // esi
  int v4; // [esp-4h] [ebp-41Ch]
  char Destination[1040]; // [esp+8h] [ebp-410h] BYREF

  v1 = 0;
  memset(Destination, 0, sizeof(Destination));
  if ( sub_10025235(Destination, 1040) != 0 )
    return 2;
  sub_100267A0();
  if ( sub_10050E6B(1, 1, 0, 0, 1, &lpMultiByteStr, 0, 0, Str1) != 0 )
  {
    v4 = 3;
LABEL_9:
    v1 = v4;
    goto LABEL_10;
  }
  if ( sub_10051150(Str1, Destination, 0) == 815 )
  {
    if ( sub_10051340(Str1, Destination, nullptr) != 0 )
    {
      sub_10050EE6(Str1);
      v4 = 5;
      goto LABEL_9;
    }
    if ( sub_10051150(Str1, Destination, 0) != 0 )
    {
      sub_1002677B();
      sub_10050EE6(Str1);
      return 3;
    }
  }
LABEL_10:
  sub_1002677B();
  return v1;
}
