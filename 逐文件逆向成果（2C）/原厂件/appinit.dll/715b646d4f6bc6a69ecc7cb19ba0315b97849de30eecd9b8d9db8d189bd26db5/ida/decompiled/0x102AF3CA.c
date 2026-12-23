char __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::process_whitespace(
        __crt_stdio_input::input_processor<char, class __crt_stdio_input::stream_input_adapter<char>> *this)
{
  __crt_stdio_input::stream_input_adapter<char> *v1; // esi
  int v2; // eax

  v1 = (__crt_stdio_input::input_processor<char, class __crt_stdio_input::stream_input_adapter<char>> *)((char *)this + 8);
  v2 = __crt_stdio_input::skip_whitespace<__crt_stdio_input::stream_input_adapter,char>(
         (FILE **)this + 2,
         *((_locale_t *)this + 24));
  __crt_stdio_input::stream_input_adapter<char>::unget(v1, v2);
  return 1;
}
