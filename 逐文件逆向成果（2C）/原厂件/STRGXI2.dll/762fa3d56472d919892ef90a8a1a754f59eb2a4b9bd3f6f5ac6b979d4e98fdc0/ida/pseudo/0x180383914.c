int __cdecl ismbbblank(unsigned int C)
{
  if ( C == 9 )
    return 64;
  else
    return x_ismbbtype_l(nullptr, C, 64, 2u);
}
