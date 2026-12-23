__int64 __cdecl wcstoi64_l_1(const wchar_t *String, wchar_t **EndPtr, int Radix, _locale_t Locale)
{
  return wcstoxq((__m128i *)Locale, String, (const wchar_t **)EndPtr, Radix, 0);
}
