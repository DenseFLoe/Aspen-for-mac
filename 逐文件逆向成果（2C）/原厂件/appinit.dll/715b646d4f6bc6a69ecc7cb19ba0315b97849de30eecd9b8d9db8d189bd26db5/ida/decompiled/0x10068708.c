BOOL __cdecl sub_10068708(int a1, _BYTE *a2, _BYTE *a3, _BYTE *a4)
{
  while ( 1 )
  {
    if ( *a4 == 0 )
      return a2 == a3;
    if ( a2 == a3 || *a2 != 0 || a2[1] != *a4 )
      break;
    a2 += 2;
    ++a4;
  }
  return false;
}
