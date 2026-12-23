int __thiscall __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process(
        __crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *this)
{
  __crt_stdio_input::string_input_adapter<wchar_t> *v2; // ebx
  int v4; // edi
  unsigned __int16 v5; // ax
  int v6; // esi

  v2 = (__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 8);
  if ( !__crt_stdio_input::string_input_adapter<char>::validate((__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 8))
    || !__crt_stdio_input::format_string_parser<char>::validate((__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 24)) )
  {
    return -1;
  }
  while ( __crt_stdio_input::format_string_parser<wchar_t>::advance((__crt_stdio_input::input_processor<wchar_t, class __crt_stdio_input::string_input_adapter<wchar_t>> *)((char *)this + 24)) != 0
       && __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::process_state(this) )
    ;
  v4 = *((_DWORD *)this + 22);
  if ( v4 == 0 && *((_DWORD *)this + 10) != 1 )
  {
    v5 = __crt_stdio_input::string_input_adapter<wchar_t>::get(v2);
    if ( v5 == 0xFFFF )
      v4 = -1;
    __crt_stdio_input::string_input_adapter<wchar_t>::unget(v2, v5);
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
