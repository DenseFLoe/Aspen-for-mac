int __cdecl sub_1000F420(int a1, _BYTE *a2, char *Destination, int a4)
{
  size_t v5; // [esp-8h] [ebp-128h]
  char Buffer[200]; // [esp+4h] [ebp-11Ch] BYREF
  char Str[84]; // [esp+CCh] [ebp-54h] BYREF

  if ( a1 >= 100 )
  {
    if ( a1 > 0xFFFF )
      sprintf_s(Buffer, 0xC7u, "B%%0%dd", 10);
    else
      sprintf_s(Buffer, 0xC7u, "A%%0%dd", 5);
  }
  else
  {
    if ( a1 == -1 )
      return 1;
    sprintf_s(Buffer, 0xC7u, "%%0%dd", 2);
  }
  Buffer[199] = 0;
  sprintf_s(Str, 0x50u, Buffer, a1);
  Str[80] = 0;
  sub_10002A3F(Str, a2, 81);
  v5 = a4 - 1;
  if ( (int)strlen(Str) < a4 )
  {
    strncpy(Destination, Str, v5);
    Destination[a4 - 1] = 0;
    return 0;
  }
  else
  {
    sub_100029F6(Destination, Str, v5);
    return 1;
  }
}
