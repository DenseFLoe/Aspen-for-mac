int __thiscall __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::process(
        _iobuf **this)
{
  char *v2; // ebx
  int v4; // edi
  int v5; // eax
  int v6; // esi

  v2 = (char *)(this + 2);
  if ( !__crt_stdio_input::stream_input_adapter<char>::validate(this + 2)
    || !__crt_stdio_input::format_string_parser<char>::validate((__crt_stdio_input::format_string_parser<char> *)(this + 4)) )
  {
    return -1;
  }
  while ( __crt_stdio_input::format_string_parser<char>::advance((__crt_stdio_input::format_string_parser<char> *)(this + 4))
       && __crt_stdio_input::input_processor<char,__crt_stdio_input::stream_input_adapter<char>>::process_state((__crt_stdio_input::input_processor<char, class __crt_stdio_input::stream_input_adapter<char>> *)this) )
    ;
  v4 = (int)*(this + 26);
  if ( v4 == 0 && *(this + 8) != (_iobuf *)1 )
  {
    v5 = _getc_nolock(*(FILE **)v2);
    if ( v5 == -1 )
      v4 = -1;
    else
      ++*((_DWORD *)v2 + 1);
    __crt_stdio_input::stream_input_adapter<char>::unget((__crt_stdio_input::stream_input_adapter<char> *)v2, v5);
  }
  if ( ((unsigned int)*this & 1) != 0 )
  {
    v6 = (int)*(this + 7);
    if ( v6 != 0 )
    {
      *_errno() = v6;
      _invalid_parameter_noinfo();
    }
  }
  return v4;
}
