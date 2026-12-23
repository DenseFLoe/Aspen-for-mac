char __thiscall __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_string_specifier(
        __crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *this,
        __crt_stdio_input::conversion_mode a2)
{
  unsigned int v3; // eax

  if ( a2 == 1 )
    __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_whitespace(this);
  v3 = __crt_stdio_input::format_string_parser<wchar_t>::length((__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 24))
     - 1;
  if ( v3 == 0 )
    return __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_string_specifier_tchar<char>(
             this,
             a2,
             0);
  if ( v3 == 1 )
    return __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_string_specifier_tchar<wchar_t>(
             this,
             a2,
             0);
  return 0;
}
