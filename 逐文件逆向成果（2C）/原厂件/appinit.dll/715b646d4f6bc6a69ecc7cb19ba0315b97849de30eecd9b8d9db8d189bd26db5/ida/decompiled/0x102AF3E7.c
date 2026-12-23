char __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_whitespace(
        _locale_t *this)
{
  __crt_stdio_input::string_input_adapter<char> *v1; // esi
  int v2; // eax

  v1 = (__crt_stdio_input::string_input_adapter<char> *)(this + 2);
  v2 = __crt_stdio_input::skip_whitespace<__crt_stdio_input::string_input_adapter,char>(
         (__crt_stdio_input *)(this + 2),
         *(this + 26));
  __crt_stdio_input::string_input_adapter<char>::unget(v1, v2);
  return 1;
}
