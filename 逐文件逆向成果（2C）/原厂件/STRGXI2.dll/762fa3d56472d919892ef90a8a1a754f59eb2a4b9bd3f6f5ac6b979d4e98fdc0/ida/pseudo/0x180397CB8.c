int __cdecl atoflt_l(_CRT_FLOAT *Result, const char *String, _locale_t Locale)
{
  return _crt_atoflt_l((__int64)Result, (int)String, (__m128i *)Locale, nullptr);
}
