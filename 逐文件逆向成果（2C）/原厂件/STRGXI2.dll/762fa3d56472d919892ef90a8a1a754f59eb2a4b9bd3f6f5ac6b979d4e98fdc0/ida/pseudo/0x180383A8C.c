int __cdecl ismbblead_l(unsigned int Ch, _locale_t Locale)
{
  return x_ismbbtype_l((__m128i *)Locale, Ch, 0, 4u);
}
