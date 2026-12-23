int __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process(
        __crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *this)
{
  __crt_stdio_input::string_input_adapter<char> *v2; // ebx
  int v4; // edi
  int v5; // eax
  int v6; // esi

  v2 = (__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 8);
  if ( !__crt_stdio_input::string_input_adapter<char>::validate((__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 8))
    || !__crt_stdio_input::format_string_parser<char>::validate((__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 24)) )
  {
    return -1;
  }
  while ( __crt_stdio_input::format_string_parser<char>::advance((__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 24))
       && __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_state(this) )
    ;
  v4 = *((_DWORD *)this + 28);
  if ( v4 == 0 && *((_DWORD *)this + 10) != 1 )
  {
    v5 = __crt_stdio_input::string_input_adapter<char>::get(v2);
    if ( v5 == -1 )
      v4 = -1;
    __crt_stdio_input::string_input_adapter<char>::unget(v2, v5);
  }
  if ( (*(_DWORD *)this & 1) != 0 )
  {
    v6 = *((_DWORD *)this + 9);
    if ( v6 != 0 )
    {
      *_errno() = v6;
      _invalid_parameter_noinfo();
    }
  }
  return v4;
}
