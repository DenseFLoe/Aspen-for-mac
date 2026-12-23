int __cdecl ismbbkpunct_l(unsigned int C, _locale_t Locale)
{
  return x_ismbbtype_l((__m128i *)Locale, C, 0, 2u);
}
