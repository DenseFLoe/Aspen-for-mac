wint_t __cdecl __crt_stdio_input::skip_whitespace<__crt_stdio_input::string_input_adapter,wchar_t>(
        __crt_stdio_input *this)
{
  wint_t v1; // si

  do
    v1 = __crt_stdio_input::string_input_adapter<wchar_t>::get(this);
  while ( v1 != 0xFFFF && iswctype(v1, 8u) != 0 );
  return v1;
}
