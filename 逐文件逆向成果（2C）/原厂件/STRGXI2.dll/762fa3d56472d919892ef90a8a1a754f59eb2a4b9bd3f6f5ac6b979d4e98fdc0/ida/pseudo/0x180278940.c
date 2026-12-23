__int64 __fastcall sub_180278940(__int64 a1, int a2, int a3)
{
  int i; // [rsp+4h] [rbp-14h]

  for ( i = 0; i < a3; ++i )
  {
    if ( a2 >= 0 )
      a2 *= 2;
    else
      a2 = (2 * a2) | 1;
  }
  return (unsigned int)a2;
}
