__int64 __fastcall sub_180099920(int a1, char *a2, int a3, char *a4, int a5, char *Destination)
{
  unsigned int v6; // r10d

  v6 = 0;
  if ( Destination == nullptr || a2 == nullptr )
    return 3501;
  if ( a1 != 0 )
  {
    if ( a1 == 1 && a3 == 2508 && (a4 == nullptr || a5 == 128) )
      return sub_180099840(a2, a4, Destination);
    return 3501;
  }
  return v6;
}
