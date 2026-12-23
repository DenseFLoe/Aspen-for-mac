int __cdecl sub_10057379(char *Source, char *Destination)
{
  int result; // eax
  _BYTE Src[20]; // [esp+0h] [ebp-1Ch] BYREF
  int v4; // [esp+14h] [ebp-8h] BYREF
  int v5; // [esp+18h] [ebp-4h] BYREF

  v5 = -1;
  result = sub_10057625(Source, Destination, Src, (int)&v5);
  if ( result == 0 )
  {
    result = sub_10056D7E(14, 0, v5, Src, 0x10u, "1", (int)&v4, nullptr, 0);
    if ( result == 3514 )
      return 9002;
  }
  return result;
}
