__int64 __fastcall sub_180213DA0(char *a1, char *a2)
{
  char v2; // al

  if ( a1 != nullptr )
  {
    v2 = *a1;
    if ( *a1 == 0 )
      return 0;
    while ( v2 != 36 && v2 != 33 )
    {
      v2 = *++a1;
      if ( v2 == 0 )
        return 0;
    }
    if ( a2 != nullptr )
      *a2 = *a1;
  }
  return 4294967294LL;
}
