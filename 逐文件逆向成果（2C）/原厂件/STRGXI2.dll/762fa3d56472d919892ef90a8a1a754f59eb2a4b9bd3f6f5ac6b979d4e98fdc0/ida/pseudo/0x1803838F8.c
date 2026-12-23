int __cdecl ismbbalpha_l(unsigned int C, _locale_t Locale)
{
  return x_ismbbtype_l((__m128i *)Locale, C, 259, 1u);
}
