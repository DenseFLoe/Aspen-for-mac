__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *__thiscall __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>(
        __crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *this,
        const struct __crt_stdio_input::string_input_adapter<wchar_t> *a2,
        unsigned __int64 a3,
        wchar_t *a4,
        __crt_locale_pointers *const a5,
        char *const a6)
{
  *(_QWORD *)this = a3;
  *((_DWORD *)this + 2) = *(_DWORD *)a2;
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 2);
  __crt_stdio_input::format_string_parser<wchar_t>::format_string_parser<wchar_t>(
    (__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 24),
    a3,
    a4);
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 20) = a5;
  *((_DWORD *)this + 21) = a6;
  return this;
}
