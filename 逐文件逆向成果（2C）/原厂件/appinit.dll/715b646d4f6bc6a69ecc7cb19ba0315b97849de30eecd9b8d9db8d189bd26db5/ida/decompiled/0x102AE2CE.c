int __cdecl __crt_stdio_input::skip_whitespace<__crt_stdio_input::string_input_adapter,char>(
        __crt_stdio_input *this,
        _locale_t Locale)
{
  int v2; // eax
  int v3; // ebx

  do
  {
    v2 = __crt_stdio_input::string_input_adapter<char>::get(this);
    v3 = v2;
  }
  while ( v2 != -1 && _ischartype_l((unsigned __int8)v2, 8, Locale) != 0 );
  return v3;
}
