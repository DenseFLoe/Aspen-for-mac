__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *__thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::input_processor<char,__crt_stdio_input::string_input_adapter<char>>(
        __crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *this,
        const struct __crt_stdio_input::string_input_adapter<char> *a2,
        unsigned __int64 a3,
        const char *const a4,
        __crt_locale_pointers *const a5,
        char *const a6)
{
  *(_QWORD *)this = a3;
  *((_DWORD *)this + 2) = *(_DWORD *)a2;
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 2);
  __crt_stdio_input::format_string_parser<char>::format_string_parser<char>(
    (__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 24),
    a3,
    (const unsigned __int8 *)a4);
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 26) = a5;
  *((_DWORD *)this + 27) = a6;
  return this;
}
