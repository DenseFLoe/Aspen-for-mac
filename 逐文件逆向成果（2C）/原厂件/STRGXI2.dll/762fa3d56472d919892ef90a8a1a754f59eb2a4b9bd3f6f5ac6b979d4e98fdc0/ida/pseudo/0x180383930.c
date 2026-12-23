int __cdecl ismbbblank_l(unsigned int C, _locale_t Locale)
{
  if ( C == 9 )
    return 64;
  else
    return x_ismbbtype_l((__m128i *)Locale, C, 64, 2u);
}
