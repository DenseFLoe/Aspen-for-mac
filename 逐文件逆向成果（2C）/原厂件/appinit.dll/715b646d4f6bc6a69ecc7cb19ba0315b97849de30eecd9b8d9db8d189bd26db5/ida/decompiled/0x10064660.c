int __cdecl sub_10064660(char *Str, int a2)
{
  int v3; // ebp
  int i; // ebx

  if ( a2 == 0 )
    return 34;
  if ( Str != nullptr && *Str != 0 && sub_10064A12(Str, 1) != 0 )
  {
    v3 = sub_10064A12(Str, 7);
    if ( v3 > (int)strlen(Str) / 8 )
      return 34;
    for ( i = 0; i < v3; ++i )
      *(_BYTE *)(a2 + i + 296) = sub_10064A12(Str, 8);
    *(_BYTE *)(i + a2 + 296) = 0;
  }
  else
  {
    *(_BYTE *)(a2 + 296) = 0;
  }
  return 0;
}
