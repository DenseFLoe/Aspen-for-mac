BOOL __cdecl sub_10148040(volatile LONG *Destination, void (*a2)(void))
{
  LONG v3; // eax

  if ( *Destination == 2 )
    return true;
  while ( 1 )
  {
    v3 = InterlockedCompareExchange(Destination, 1, 0);
    if ( v3 == 0 )
      break;
    if ( v3 != 1 )
      return *Destination == 2;
  }
  a2();
  *Destination = 2;
  return true;
}
