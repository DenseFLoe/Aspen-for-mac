int __cdecl sub_1001F784(char *Source, char *a2, int a3, const CHAR *lpMultiByteStr, char *a5, int a6)
{
  int result; // eax
  char Destination[80]; // [esp+0h] [ebp-50h] BYREF

  if ( sub_1000FABC() == 1 )
    return 3521;
  if ( sub_1000FABC() == 2 )
    return sub_100577F7(Source, a2);
  memset(Destination, 0, 0x4Eu);
  if ( a6 != 0 )
  {
    strncpy(Destination, Source, 0x4Cu);
    strcat(Destination, "R");
  }
  else
  {
    strncpy(Destination, Source, 0x4Du);
  }
  result = sub_1002151B(Destination, a2, lpMultiByteStr, a5);
  if ( a3 >= 3 )
    return sub_100585DC(Source, a2);
  return result;
}
