char __thiscall __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_whitespace(
        __crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *this)
{
  __crt_stdio_input::string_input_adapter<wchar_t> *v1; // esi
  wint_t v2; // ax

  v1 = (__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 8);
  v2 = __crt_stdio_input::skip_whitespace<__crt_stdio_input::string_input_adapter,wchar_t>((__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 8));
  __crt_stdio_input::string_input_adapter<wchar_t>::unget(v1, v2);
  return 1;
}
