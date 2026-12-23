int __cdecl ismbbalnum_l(unsigned int C, _locale_t Locale)
{
  return x_ismbbtype_l((__m128i *)Locale, C, 263, 1u);
}
