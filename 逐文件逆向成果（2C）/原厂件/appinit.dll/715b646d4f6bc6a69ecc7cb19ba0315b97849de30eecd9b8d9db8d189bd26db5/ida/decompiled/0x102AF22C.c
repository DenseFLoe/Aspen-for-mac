char __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::process_state(
        FILE **this)
{
  int v2; // eax
  char result; // al

  if ( *(this + 8) == (FILE *)2 )
    return __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::process_whitespace((__crt_stdio_input::input_processor<char, class __crt_stdio_input::stream_input_adapter<char>> *)this);
  if ( *(this + 8) == (FILE *)3 )
  {
    v2 = _getc_nolock(*(this + 2));
    if ( v2 != -1 )
    {
      *(this + 3) = (FILE *)((char *)*(this + 3) + 1);
      if ( v2 == *((unsigned __int8 *)this + 36) )
        return __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::process_literal_character_tchar(
                 this,
                 v2);
      __crt_stdio_input::stream_input_adapter<char>::unget(
        (__crt_stdio_input::stream_input_adapter<char> *)(this + 2),
        v2);
    }
    return 0;
  }
  else if ( *(this + 8) == (FILE *)4 )
  {
    result = __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::process_conversion_specifier((__crt_stdio_input::input_processor<char, class __crt_stdio_input::stream_input_adapter<char>> *)this);
    if ( result != 0 && *(this + 14) != (FILE *)9 && *((_BYTE *)this + 38) == 0 )
      *(this + 26) = (FILE *)((char *)*(this + 26) + 1);
  }
  else
  {
    return 0;
  }
  return result;
}
