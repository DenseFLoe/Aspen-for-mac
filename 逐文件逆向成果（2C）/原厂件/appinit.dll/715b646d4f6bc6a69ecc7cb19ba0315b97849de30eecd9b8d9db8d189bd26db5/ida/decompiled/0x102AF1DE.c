char __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_literal_character_tchar(
        __crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *this,
        unsigned __int8 a2)
{
  int v3; // eax

  if ( (__pctype_func()[a2] & 0x8000u) == 0 )
    return 1;
  v3 = __crt_stdio_input::string_input_adapter<char>::get((__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 8));
  if ( v3 == *((unsigned __int8 *)this + 45) )
    return 1;
  __crt_stdio_input::string_input_adapter<char>::unget(
    (__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 8),
    v3);
  __crt_stdio_input::string_input_adapter<char>::unget(
    (__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 8),
    (char)a2);
  return 0;
}
