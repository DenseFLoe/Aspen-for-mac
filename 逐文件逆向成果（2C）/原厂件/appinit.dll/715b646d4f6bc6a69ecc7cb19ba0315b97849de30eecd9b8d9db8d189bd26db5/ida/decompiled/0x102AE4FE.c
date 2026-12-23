// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
__crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *__thiscall __crt_strtox::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>::input_adapter_character_source<__crt_stdio_input::string_input_adapter<char>>(
        __crt_strtox::input_adapter_character_source<class __crt_stdio_input::string_input_adapter<char>> *this,
        __crt_stdio_input::string_input_adapter<char> *const a2,
        unsigned __int64 a3,
        bool *const a4)
{
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *(_DWORD *)this = a2;
  *((_QWORD *)this + 1) = a3;
  *((_DWORD *)this + 6) = a4;
  if ( a4 != nullptr )
    *a4 = true;
  return this;
}
