void __cdecl Feraise(int a1)
{
  if ( (a1 & 5) != 0 )
  {
    *errno() = 33;
  }
  else if ( (a1 & 0x18) != 0 )
  {
    *errno() = 34;
  }
}
