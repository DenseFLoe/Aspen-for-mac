char __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_state(
        __crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *this)
{
  int v2; // eax
  char result; // al

  switch ( *((_DWORD *)this + 10) )
  {
    case 2:
      return __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_whitespace(this);
    case 3:
      v2 = __crt_stdio_input::string_input_adapter<char>::get((__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 8));
      if ( v2 != -1 )
      {
        if ( v2 == *((unsigned __int8 *)this + 44) )
          return __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_literal_character_tchar(
                   this,
                   v2);
        __crt_stdio_input::string_input_adapter<char>::unget(
          (__crt_stdio_input::input_processor<char, class __crt_stdio_input::string_input_adapter<char>> *)((char *)this + 8),
          v2);
      }
      return 0;
    case 4:
      result = __crt_stdio_input::input_processor<char,__crt_stdio_input::string_input_adapter<char>>::process_conversion_specifier(this);
      if ( result != 0 && *((_DWORD *)this + 16) != 9 && *((_BYTE *)this + 46) == 0 )
        ++*((_DWORD *)this + 28);
      return result;
    default:
      return 0;
  }
}
